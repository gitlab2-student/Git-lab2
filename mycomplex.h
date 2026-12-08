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
    @brief Преобразование комплексного числа к вещественному (его модуль)
    @return Модуль комплексного числа
  */
  operator double();

  /*!
    @brief Сложение двух комплексных чисел
    @param other Второе слагаемое
    @return Результат сложения
  */
  Complex operator + (const Complex& other);

  /*!
    @brief Сложение комплексного числа с вещественным
    @param val Вещественное слагаемое
    @return Результат сложения
  */
  Complex operator + (const double& val);

  /*!
    @brief Умножение двух комплексных чисел
    @param other Второй множитель
    @return Результат умножения
  */
  Complex operator * (const Complex& other);

  /*!
    @brief Умножение комплексного числа на вещественное
    @param val Вещественный множитель
    @return Результат умножения
  */
  Complex operator * (const double& val);

  /*!
    @brief Вычитание двух комплексных чисел
    @param other Вычитаемое комплексное число
    @return Результат вычитания
  */
  Complex operator - (const Complex& other);

  /*!
    @brief Вычитание вещественного числа из комплексного
    @param val Вычитаемое вещественное число
    @return Результат вычитания
  */
  Complex operator - (const double& val);
};

#endif
//（注：内容由AI生成）
