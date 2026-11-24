#ifndef MYCOMPLEX_H
#define MYCOMPLEX_H

#include <iostream>

class Complex {
public:
    Complex();
    Complex(double re, double im);
    Complex(const Complex& other);

    double get_re() const;
    double get_im() const;
    void set(double re, double im);

    double abs() const;
    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex& operator=(const Complex& other);
    operator double() const;
    friend std::ostream& operator<<(std::ostream& os, Complex& c);

private:
    double re_;
    double im_;
};

#endif // MYCOMPLEX_H
