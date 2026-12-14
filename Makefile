# Convenience wrapper around CMake. Run "make help".
BUILD_DIR   ?= build
RELEASE_DIR ?= build-release
JOBS        ?= 4
STUDENT     ?=

.DEFAULT_GOAL := all
.PHONY: all debug test release run check-student evidence bundle submit clean help

# Library + tests + driver (Debug), then the production library (Release).
all: debug release

debug:
	cmake -S . -B $(BUILD_DIR) -DCMAKE_BUILD_TYPE=Debug -DCOMPLASA_BUILD_TESTS=ON
	cmake --build $(BUILD_DIR) -j$(JOBS)

test: debug
	ctest --test-dir $(BUILD_DIR) --output-on-failure

# Production library only: optimised, no tests, no driver.
release:
	cmake -S . -B $(RELEASE_DIR) -DCMAKE_BUILD_TYPE=Release -DCOMPLASA_BUILD_TESTS=OFF -DCOMPLASA_BUILD_RUNNER=OFF
	cmake --build $(RELEASE_DIR) --target complasa -j$(JOBS)

run: debug
	./$(BUILD_DIR)/complasa_runner

check-student:
	@test -n "$(STUDENT)" || { echo "Say who you are: make submit STUDENT=yourname"; exit 1; }

# A text record of this build on THIS machine, written by the machine.
evidence: check-student
	@{ \
	echo "student:   $(STUDENT)"; \
	echo "login:     $$(whoami)@$$(hostname)"; \
	echo "date:      $$(date)"; \
	echo "git user:  $$(git config user.name) <$$(git config user.email)>"; \
	echo "system:    $$(uname -sr)"; \
	echo "compiler:  $$(c++ --version | head -1)"; \
	echo "cmake:     $$(cmake --version | head -1)"; \
	echo; echo "== commits per author, all branches =="; git shortlog -sn --all; \
	echo; echo "== your commits =="; git log --all --author="$$(git config user.name)" --format='%h %ad %s' --date=short; \
	echo; echo "== unit tests =="; ./$(BUILD_DIR)/complasa_tests | tail -3 || true; \
	echo; echo "== production library =="; ls -l $(RELEASE_DIR)/libcomplasa.a; ar t $(RELEASE_DIR)/libcomplasa.a; \
	echo; echo "== git status (blank means everything is committed) =="; git status --short; \
	} > evidence-$(STUDENT).txt
	@echo "wrote evidence-$(STUDENT).txt"

# Your own bundle of your own clone. Refuses if anything is uncommitted.
bundle: check-student
	@test -z "$$(git status --porcelain)" || { echo "Uncommitted changes. Commit them first."; exit 1; }
	git bundle create lab3-$(STUDENT).bundle --all
	git bundle verify lab3-$(STUDENT).bundle

# Everything a student submits, from a clean start.
submit: check-student clean debug release evidence bundle
	@echo "Now take your screenshots, then submit lab3-$(STUDENT).bundle, evidence-$(STUDENT).txt and the screenshots."

clean:
	rm -rf $(BUILD_DIR) $(RELEASE_DIR)

help:
	@echo "make             debug build (library, tests, driver) and production library"
	@echo "make test        build and run the unit tests"
	@echo "make release     production library only (Release, no tests)"
	@echo "make run         run the driver"
	@echo "make submit STUDENT=yourname   clean build, evidence file and git bundle"
	@echo "make clean       delete the build folders"
