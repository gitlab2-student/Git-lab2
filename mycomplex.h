/*!
  @file
  @brief Заголовочный файл класса Complex
*/

#ifndef _MY_COMPLEX_H_
#define _MY_COMPLEX_H_

#include <iostream>

using namespace std;

/*!
  @brief Класс комплексного числа
*/
class Complex {
  /*!
    @brief Действительная составляющая
  */
  double re;

  /*!
    @brief Мнимая составляющая
  */
  double im;

public:
  /*!
    @brief Конструктор класса
    @param a_re Действительная составляющая
    @param a_im Мнимая составляющая
  */
  Complex(double a_re = 0, double a_im = 0);

  /*!
    @brief Конструктор копирования
    @param complex_num Копируемое комплексное число
  */
  Complex(const Complex& complex_num);

  /*!
    @brief Деструктор класса
  */
  ~Complex();

  /*!
    @brief Задать значения действительной и мнимой частей
  */
  void set(double a_re, double a_im);

  /*!
    @brief Модуль комплексного числа
    @return Модуль
  */
  double abs() const;

  /*!
    @brief Преобразование комплексного числа к вещественному (его модуль)
    @return Модуль комплексного числа
  */
  operator double();

  /*!
    @brief Сложение двух комплексных чисел
  */
  Complex operator + (const Complex& other);

  /*!
    @brief Сложение комплексного числа с вещественным
  */
  Complex operator + (const double& val);

  /*!
    @brief Вычитание двух комплексных чисел
  */
  Complex operator - (const Complex& other);

  /*!
    @brief Вычитание вещественного числа из комплексного
  */
  Complex operator - (const double& val);

  /*!
    @brief Умножение двух комплексных чисел
  */
  Complex operator * (const Complex& other);

  /*!
    @brief Умножение комплексного числа на вещественное
  */
  Complex operator * (const double& val);

  /*!
    @brief Деление комплексного числа на вещественное
  */
  Complex operator / (const double& val);

  /*!
    @brief Присваивание комплексного числа
  */
  Complex& operator = (const Complex& other);

  /*!
    @brief Присваивание вещественного числа
  */
  Complex& operator = (const double& val);

  /*!
    @brief Сложение с присваиванием (комплексное)
  */
  Complex& operator += (const Complex& other);

  /*!
    @brief Сложение с присваиванием (вещественное)
  */
  Complex& operator += (const double& val);

  /*!
    @brief Вычитание с присваиванием (комплексное)
  */
  Complex& operator -= (const Complex& other);

  /*!
    @brief Вычитание с присваиванием (вещественное)
  */
  Complex& operator -= (const double& val);

  /*!
    @brief Умножение с присваиванием (комплексное)
  */
  Complex& operator *= (const Complex& other);

  /*!
    @brief Умножение с присваиванием (вещественное)
  */
  Complex& operator *= (const double& val);

  /*!
    @brief Деление с присваиванием (вещественное)
  */
  Complex& operator /= (const double& val);

  friend istream& operator >> (istream& stream, Complex& a);
  friend ostream& operator << (ostream& stream, const Complex& a);
  friend Complex operator + (const double& lval, const Complex& rval);
  friend Complex operator - (const double& lval, const Complex& rval);
  friend Complex operator * (const double& lval, const Complex& rval);
};

/*!
  @brief Сложение вещественного и комплексного числа (дружественная функция)
*/
Complex operator + (const double& lval, const Complex& rval);

/*!
  @brief Вычитание комплексного числа из вещественного (дружественная функция)
*/
Complex operator - (const double& lval, const Complex& rval);

/*!
  @brief Умножение вещественного и комплексного числа (дружественная функция)
*/
Complex operator * (const double& lval, const Complex& rval);

#endif
