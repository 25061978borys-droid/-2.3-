#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Rational
{
private:
    int a; 
    int b; 

    void Reduce(); 
    static int GCD(int x, int y); // НСД для скорочення

public:
    
    int GetA() const { return a; }
    int GetB() const { return b; }
    void SetA(int value) { a = value; }
    void SetB(int value);

    // Конструктори
    Rational(); // без аргументів
    Rational(int, int); // ініціалізації
    Rational(const Rational&); // копіювання

   
    bool Init(int, int);
    void Read();
    void Display() const;
    string toString() const;

    // Перевантаження операцій (методи класу)
    Rational& operator = (const Rational&);
    operator string() const;
    double operator ()() const; // value() як оператор

    // Унарні операції (модифікують поля відповідно до умови)
    Rational& operator ++();    // префіксний ++a
    Rational& operator --();    // префіксний --a
    Rational operator ++(int);  // постфіксний b++
    Rational operator --(int);  // постфіксний b--

    // Бінарні операції (як методи класу)
    Rational operator + (const Rational&) const;
    Rational operator / (const Rational&) const;
    bool operator == (const Rational&) const;
    bool operator > (const Rational&) const;
    bool operator < (const Rational&) const;

    
    friend ostream& operator << (ostream&, const Rational&);
    friend istream& operator >> (istream&, Rational&);

};

