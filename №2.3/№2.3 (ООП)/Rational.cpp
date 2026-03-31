#include "Rational.h"
#include <cmath>

int Rational::GCD(int x, int y) {
    x = abs(x); y = abs(y);
    while (y) {
        x %= y;
        swap(x, y);
    }
    return x;
}

void Rational::Reduce() {
    if (b == 0) return;
    int common = GCD(a, b);
    a /= common;
    b /= common;
    if (b < 0) { a = -a; b = -b; }
}

void Rational::SetB(int value) {
    if (value != 0) b = value;
    else {
        cout << "Error: Denominator cannot be zero! Setting to 1." << endl;
        b = 1;
    }
}

Rational::Rational() : a(0), b(1) {}

Rational::Rational(int x, int y) {
    if (!Init(x, y)) {
        a = 0; b = 1;
    }
}

Rational::Rational(const Rational& r) {
    a = r.a;
    b = r.b;
}

bool Rational::Init(int x, int y) {
    if (y == 0) return false;
    a = x;
    b = y;
    Reduce();
    return true;
}

void Rational::Read() {
    int x, y;
    do {
        cout << "Enter numerator: "; cin >> x;
        cout << "Enter denominator: "; cin >> y;
    } while (!Init(x, y));
}

void Rational::Display() const {
    cout << toString() << endl;
}

string Rational::toString() const {
    stringstream ss;
    ss << a << "/" << b;
    return ss.str();
}

Rational& Rational::operator =(const Rational& r) {
    a = r.a;
    b = r.b;
    return *this;
}

Rational::operator string() const {
    return toString();
}

double Rational::operator ()() const {
    return 1.0 * a / b;
}

// Префіксні інкременти модифікують ПЕРШЕ поле (чисельник a)
Rational& Rational::operator ++() {
    ++a;
    return *this;
}

Rational& Rational::operator --() {
    --a;
    return *this;
}

// Постфіксні інкременти модифікують ДРУГЕ поле (знаменник b)
Rational Rational::operator ++(int) {
    Rational tmp = *this;
    ++b;
    // Після модифікації знаменника дріб може стати некоректним або потребувати скорочення
    if (b == 0) b = 1;
    return tmp;
}

Rational Rational::operator --(int) {
    Rational tmp = *this;
    --b;
    if (b == 0) b = 1;
    return tmp;
}

Rational Rational::operator + (const Rational& r) const {
    Rational res(a * r.b + b * r.a, b * r.b);
    res.Reduce();
    return res;
}

Rational Rational::operator / (const Rational& r) const {
    Rational res(a * r.b, b * r.a);
    res.Reduce();
    return res;
}

bool Rational::operator == (const Rational& r) const {
    return (a == r.a && b == r.b);
}

bool Rational::operator > (const Rational& r) const {
    return (1.0 * a / b) > (1.0 * r.a / r.b);
}

bool Rational::operator < (const Rational& r) const {
    return (1.0 * a / b) < (1.0 * r.a / r.b);
}

ostream& operator << (ostream& out, const Rational& r) {
    out << string(r);
    return out;
}

istream& operator >> (istream& in, Rational& r) {
    int x, y;
    cout << "Numerator: "; in >> x;
    cout << "Denominator: "; in >> y;
    if (!r.Init(x, y)) {
        cout << "Invalid values! Set to 0/1" << endl;
        r.Init(0, 1);
    }
    return in;
}
