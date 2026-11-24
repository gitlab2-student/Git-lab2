#include "mycomplex.h"
#include <cmath>

Complex::Complex() : re_(0), im_(0) {}

Complex::Complex(double re, double im) : re_(re), im_(im) {}

Complex::Complex(const Complex& other) : re_(other.re_), im_(other.im_) {}

double Complex::get_re() const {
    return re_;
}

double Complex::get_im() const {
    return im_;
}

void Complex::set(double re, double im) {
    re_ = re;
    im_ = im;
}

double Complex::abs() const {
    return std::sqrt(re_ * re_ + im_ * im_);
}

Complex Complex::operator+(const Complex& other) const {
    return Complex(re_ + other.re_, im_ + other.im_);
}

Complex Complex::operator-(const Complex& other) const {
    return Complex(re_ - other.re_, im_ - other.im_);
}

Complex Complex::operator*(const Complex& other) const {
    return Complex(re_ * other.re_ - im_ * other.im_,
                   re_ * other.im_ + im_ * other.re_);
}

Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        re_ = other.re_;
        im_ = other.im_;
    }
    return *this;
}

Complex::operator double() const {
    return abs();
}

std::ostream& operator<<(std::ostream& os, Complex& c) {
    os << c.re_ << (c.im_ >= 0 ? "+" : "") << c.im_ << "i";
    return os;
}
