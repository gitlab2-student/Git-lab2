/*!
  @file
  @brief Реализация класса комплексного числа Complex
*/

#include <iostream>
#include <cmath>
#include <string>
#include "mycomplex.h"

using namespace std;

Complex::Complex(double a_re, double a_im) {
  re = a_re;
  im = a_im;
}

Complex::Complex(const Complex& complex_num) {
  re = complex_num.re;
  im = complex_num.im;
}

Complex::~Complex() {
  re = 0.0;
  im = 0.0;
}

void Complex::set(double a_re, double a_im) {
  re = a_re;
  im = a_im;
}

double Complex::abs() const {
  return sqrt(re * re + im * im);
}

Complex::operator double() {
  return abs();
}

Complex Complex::operator + (const Complex& other) {
  Complex result;
  result.re = re + other.re;
  result.im = im + other.im;
  return result;
}

Complex Complex::operator + (const double& val) {
  Complex result;
  result.re = re + val;
  result.im = im;
  return result;
}

Complex Complex::operator - (const Complex& other) {
  Complex result;
  result.re = re - other.re;
  result.im = im - other.im;
  return result;
}

Complex Complex::operator - (const double& val) {
  Complex result(*this);
  result.re = re - val;
  return result;
}

Complex Complex::operator * (const Complex& other) {
  Complex result;
  result.re = re * other.re - im * other.im;
  result.im = re * other.im + im * other.re;
  return result;
}

Complex Complex::operator * (const double& val) {
  Complex result;
  result.re = re * val;
  result.im = im * val;
  return result;
}

Complex Complex::operator / (const double& val) {
  Complex result;
  result.re = re / val;
  result.im = im / val;
  return result;
}

Complex& Complex::operator = (const Complex& other) {
  re = other.re;
  im = other.im;
  return *this;
}

Complex& Complex::operator = (const double& val) {
  re = val;
  im = 0.0;
  return *this;
}

Complex& Complex::operator += (const Complex& other) {
  re += other.re;
  im += other.im;
  return *this;
}

Complex& Complex::operator += (const double& val) {
  re += val;
  return *this;
}

Complex& Complex::operator -= (const Complex& other) {
  re -= other.re;
  im -= other.im;
  return *this;
}

Complex& Complex::operator -= (const double& val) {
  re -= val;
  return *this;
}

Complex& Complex::operator *= (const Complex& other) {
  double tmp_re = re;
  re = re * other.re - im * other.im;
  im = tmp_re * other.im + im * other.re;
  return *this;
}

Complex& Complex::operator *= (const double& val) {
  re *= val;
  im *= val;
  return *this;
}

Complex& Complex::operator /= (const double& val) {
  re /= val;
  im /= val;
  return *this;
}

istream& operator >> (istream& stream, Complex& a) {
  stream >> a.re >> a.im;
  return stream;
}

ostream& operator << (ostream& stream, const Complex& a) {
  stream << a.re;
  if (!(a.im < 0)) {
    stream << '+';
  }
  stream << a.im << 'i';
  return stream;
}

Complex operator + (const double& lval, const Complex& rval) {
  Complex result;
  result.re = lval + rval.re;
  result.im = rval.im;
  return result;
}

Complex operator - (const double& lval, const Complex& rval) {
  Complex result;
  result.re = lval - rval.re;
  result.im = -rval.im;
  return result;
}

Complex operator * (const double& lval, const Complex& rval) {
  Complex result;
  result.re = lval * rval.re;
  result.im = lval * rval.im;
  return result;
}
 
 
