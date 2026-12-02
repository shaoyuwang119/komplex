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
//#include <complex>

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
     * @param com The complex number to find the real part of
     * @return complex.real
     * @author ___________
     */
    friend double real(Complex);
    /**
     * Returns the imaginary part of complex number
     * @param com The complex number to find the real part of
     * @return complex.imaginary
     * @author _________
     */
    friend double imag(Complex);
    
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
    friend double abs(Complex);
  
    friend double arg(const Complex);
    friend Complex conj(const Complex);
    friend double imag(const Complex&);
    friend double norm(const Complex);
    friend Complex polar(double mag, double ang=0.0);
    friend double real(const Complex&);
  
    //------------------------------------- TRIG LIBRARY FUNCTIONS -------------------------------------------
    friend Complex acos(const Complex);
    friend Complex asin(const Complex);
    friend Complex atan(const Complex);
    friend Complex cos(const Complex);
    friend Complex cosh(const Complex);
    friend Complex exp(const Complex);
    friend Complex log(const Complex);
    friend Complex log10(const Complex);

    friend Complex pow(double b, const Complex exp);
    friend Complex pow(const Complex b, int exp);
    friend Complex pow(const Complex b, double exp);
    friend Complex pow(const Complex b, const Complex exp);

    friend Complex sin(const Complex);
    friend Complex sinh(const Complex);
    friend Complex sqrt(const Complex);
    friend Complex tan(const Complex);
    friend Complex tanh(const Complex);
  
  
}; // Complex class declaration


extern int errno;
class c_exception {

};
int complex_error(c_exception&);

#endif