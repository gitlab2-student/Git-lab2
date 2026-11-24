#include <iostream>
#include <cmath>
#include <string>
#include "mycomplex.h"

Complex::Complex(double re, double im) {
    re_ = re;
    im_ = im;
}

Complex::Complex(const Complex& rval) {
    re_ = rval.re_;
    im_ = rval.im_;
}

Complex::~Complex() {
    re_ = 0.0;
    im_ = 0.0;
}

void Complex::set(double re, double im) {
    re_ = re;
    im_ = im;
}

Complex::operator double() const {
    return abs();
}

double Complex::abs() const {
    return std::sqrt(re_ * re_ + im_ * im_);
}

Complex Complex::operator+(const Complex& rval) const {
    Complex result;
    result.re_ = re_ + rval.re_;
    result.im_ = im_ + rval.im_;
    return result;
}

Complex Complex::operator-(const Complex& rval) const {
    Complex result;
    result.re_ = re_ - rval.re_;
    result.im_ = im_ - rval.im_;
    return result;
}

Complex Complex::operator+(const double& val) const {
    Complex result;
    result.re_ = re_ + val;
    result.im_ = im_;
    return result;
}

Complex Complex::operator-(const double& rval) const {
    Complex result(*this);
    result.re_ = re_ - rval;
    return result;
}

Complex Complex::operator*(const Complex& rval) const {
    Complex result;
    result.re_ = re_ * rval.re_ - im_ * rval.im_;
    result.im_ = re_ * rval.im_ + im_ * rval.re_;
    return result;
}

Complex Complex::operator*(const double& rval) const {
    Complex result;
    result.re_ = re_ * rval;
    result.im_ = im_ * rval;
    return result;
}

Complex Complex::operator/(const double& rval) const {
    Complex result;
    result.re_ = re_ / rval;
    result.im_ = im_ / rval;
    return result;
}

Complex& Complex::operator+=(const Complex& rval) {
    re_ += rval.re_;
    im_ += rval.im_;
    return *this;
}

Complex& Complex::operator-=(const Complex& rval) {
    re_ -= rval.re_;
    im_ -= rval.im_;
    return *this;
}

Complex& Complex::operator*=(const Complex& rval) {
    double tmp_re = re_;
    re_ = re_ * rval.re_ - im_ * rval.im_;
    im_ = im_ * rval.re_ + tmp_re * rval.im_;
    return *this;
}

Complex& Complex::operator+=(const double& rval) {
    re_ += rval;
    return *this;
}

Complex& Complex::operator-=(const double& rval) {
    re_ -= rval;
    return *this;
}

Complex& Complex::operator*=(const double& rval) {
    re_ *= rval;
    im_ *= rval;
    return *this;
}

Complex& Complex::operator/=(const double& rval) {
    re_ /= rval;
    im_ /= rval;
    return *this;
}

Complex& Complex::operator=(const Complex& rval) {
    re_ = rval.re_;
    im_ = rval.im_;
    return *this;
}

Complex& Complex::operator=(const double& rval) {
    re_ = rval;
    im_ = 0.0;
    return *this;
}

std::istream& operator>>(std::istream& stream, Complex& a) {
       std::string tmp;
    stream >> a.re_ >> a.im_ >> tmp;
    return stream;
}

std::ostream& operator<<(std::ostream& stream, const Complex& a) {
    stream << a.re_;
    if (!(a.im_ < 0)) {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

Complex operator+(const double& lval, const Complex& rval) {
    Complex result;
    result.re_ = lval + rval.re_;
    result.im_ = rval.im_;
    return result;
}

Complex operator-(const double& lval, const Complex& rval) {
    Complex result;
    result.re_ = lval - rval.re_;
    result.im_ = -rval.im_;
    return result;
}

Complex operator*(const double& lval, const Complex& a) {
    Complex r;
    r.re_ = lval * a.re_;
    r.im_ = lval * a.im_;
    return r;
}
