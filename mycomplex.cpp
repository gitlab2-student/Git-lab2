/*!
  @file
  @brief Файл с описанием методов класса Complex
*/

#include <iostream>
#include <cmath>
#include "mycomplex.h"

using namespace std;

/*!
  @brief Конструктор класса
  @param a_re Действительная составляющая
  @param a_im Мнимая составляющая
*/
Complex::Complex(double a_re, double a_im) {
  re = a_re;
  im = a_im;
}

/*!
  @brief Конструктор класса
  @param complex_num Комплексное число
*/
Complex::Complex(const Complex& complex_num) {
  re = complex_num.re;
  im = complex_num.im;
}

/*!
  @brief Деструктор класса
*/
Complex::~Complex() {
  re = 0.0;
  im = 0.0;
}

/*!
  @brief Возвращает модуль комплексного числа
  @return Модуль комплексного числа
*/
Complex::operator double() {
  return sqrt(re * re + im * im);
}

/*!
  @brief Сложение двух комплексных чисел
  @param other Второе слагаемое
  @return Результат сложения
*/
Complex Complex::operator + (const Complex& other) {
  Complex result;
  result.re = re + other.re;
  result.im = im + other.im;
  return result;
}

/*!
  @brief Сложение комплексного числа с вещественным
  @param val Вещественное слагаемое
  @return Результат сложения
*/
Complex Complex::operator + (const double& val) {
  Complex result;
  result.re = re + val;
  result.im = im;
  return result;
}

/*!
  @brief Умножение двух комплексных чисел
  @param other Второй множитель
  @return Результат умножения
*/
Complex Complex::operator * (const Complex& other) {
  Complex result;
  result.re = re * other.re - im * other.im;
  result.im = re * other.im + im * other.re;
  return result;
}

/*!
  @brief Умножение комплексного числа на вещественное
  @param val Вещественный множитель
  @return Результат умножения
*/
Complex Complex::operator * (const double& val) {
  Complex result;
  result.re = re * val;
  result.im = im * val;
  return result;
}

/*!
  @brief Вычитание двух комплексных чисел
  @param other Вычитаемое комплексное число
  @return Результат вычитания
*/
Complex Complex::operator - (const Complex& other) {
  Complex result;
  result.re = re - other.re;
  result.im = im - other.im;
  return result;
}

/*!
  @brief Вычитание вещественного числа из комплексного
  @param val Вычитаемое вещественное число
  @return Результат вычитания
*/
Complex Complex::operator - (const double& val) {
  Complex result;
  result.re = re - val;
  result.im = im;
  return result;
}
//（注：内容由AI生成）
