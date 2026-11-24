#ifndef MYCOMPLEX_H
#define MYCOMPLEX_H

#include <iostream>

class Complex {
public:
    explicit Complex(double re = 0, double im = 0);
    Complex(const Complex& other);
    ~Complex();

    void set(double re, double im = 0);
    explicit operator double() const;
    double abs() const;

    friend std::istream& operator>>(std::istream& is, Complex& c);
    friend std::ostream& operator<<(std::ostream& os, const Complex& c);

    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator+(const double& val) const;
    friend Complex operator+(const double& val, const Complex& other);

    Complex operator-(const double& val) const;
    friend Complex operator-(const double& val, const Complex& other);

    Complex operator*(const Complex& other) const;
    Complex operator*(const double& val) const;
    friend Complex operator*(const double& val, const Complex& other);

    Complex operator/(const double& val) const;

    Complex& operator+=(const Complex& other);
    Complex& operator-=(const Complex& other);
    Complex& operator*=(const Complex& other);
    Complex& operator+=(const double& val);
    Complex& operator-=(const double& val);
    Complex& operator*=(const double& val);
    Complex& operator/=(const double& val);

    Complex& operator=(const Complex& other);
    Complex& operator=(const double& val);

private:
    double re_;
    double im_;
};

#endif // MYCOMPLEX_H
