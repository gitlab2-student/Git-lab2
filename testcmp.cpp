#include "mycomplex.h"
#include <iostream>
#include <cstring>

int main() {
    double re1, im1;
    char tmp[256];

    std::cin >> re1 >> im1;
    std::cin >> tmp;

    Complex a(re1, im1);
    Complex b(3, 4);
    Complex c, d;

    c = a + b;
    d = a * b;

    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << "d = " << d << std::endl;

    Complex e(3, 4);
    Complex f(4, 3);
    if (e == f) {
        std::cout << "Equal" << std::endl;
    }

    double val = (double)c;
    std::cout << "val = " << val << std::endl;

    return 0;
}
