/*
- - - - - - - - - - - - - - - - - - - - - - - - - - - - -
Title : Complex
Author : Brian Ching, Shaoyu Wang, Vaughn, Nate, 
URL : NA
Description : The complex class for complex numbers, and the functions that can be used upon them
Created : 12/2/2026
Modified : 12/2/2026
- - - - - - - - - - - - - - - - - - - - - - - - - - - - -
*/

#ifndef COMPLASA_H
#define COMPLASA_H

#include <iostream>
#include <complex>
#include <cmath>

using namespace std;

class Complex {
    private:

    static constexpr double EPS = 1e-12;
    double re, im;
    static bool isZero(double x);

    public:

    

    //----------------------------------------- OPERATOR OVERLOADS -----------------------------------------------------

    /**
     * Returns the real part of complex number
     * @param z The complex number to find the real part of
     * @return complex.real
     * @author ___________
     */
    friend double real(Complex z);
    /**
     * Returns the imaginary part of complex number
     * @param z The complex number to find the real part of
     * @return complex.imaginary
     * @author _________
     */
    friend double imag(Complex z);
    
    friend std::ostream& operator<<(std::ostream& lhs, const Complex& rhs);
    friend std::istream& operator>>(std::istream& lhs, const Complex& rhs);
    

    Complex();
    Complex(double r, double i = 0.0);
    Complex(const Complex& other);
    Complex& operator=(const Complex& other);
    
    bool operator==(const Complex& rhs) const;
    bool operator!=(const Complex& rhs) const;
    Complex operator+(const Complex& rhs) const;
    Complex& operator+=(const Complex& rhs);
    Complex operator-(const Complex& rhs) const;
    Complex& operator-=(const Complex& rhs);
    static bool isZero(double x);
    Complex operator*(const Complex& rhs) const;
    Complex& operator*=(const Complex& rhs);
    Complex operator/(const Complex& rhs) const;
    Complex& operator/=(const Complex& rhs);
  
  
  
      //------------------------------------- ARITHMETIC LIBRARY FUNCTIONS -------------------------------------------

    /**
     * Returns the absolute value (sqrt(a^2+b^2)) of com
     * @param com the Complex number to find the absolute value of
     * @return the absolute value of com
     * @author ____________
     */
    friend double abs(Complex z);
  
    friend double imag(const Complex& z);
    friend double real(const Complex& z);
    friend double arg(const Complex z);
    friend Complex conj(const Complex z);
    friend double norm(const Complex z);
    friend Complex polar(double mag, double ang=0.0);
  
    //------------------------------------- TRIG LIBRARY FUNCTIONS -------------------------------------------
    friend Complex acos(const Complex z);
    friend Complex asin(const Complex z);
    friend Complex atan(const Complex z);
    friend Complex cos(const Complex z);
    friend Complex cosh(const Complex z);
    friend Complex exp(const Complex z);
    friend Complex log(const Complex z);
    friend Complex log10(const Complex z);

    friend Complex pow(double b, const Complex exp);
    friend Complex pow(const Complex b, int exp);
    friend Complex pow(const Complex b, double exp);
    friend Complex pow(const Complex b, const Complex exp);

    friend Complex sin(const Complex z);
    friend Complex sinh(const Complex z);
    friend Complex sqrt(const Complex z);
    friend Complex tan(const Complex z);
    friend Complex tanh(const Complex z);
  
  
}; // Complex class declaration


extern int errno;
class c_exception {

};
int complex_error(c_exception&);

#endif