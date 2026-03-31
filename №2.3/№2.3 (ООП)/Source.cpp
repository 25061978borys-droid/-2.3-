#include <iostream>
#include "Rational.h"

using namespace std;

#pragma pack(push, 1)
struct RationalPacked {
    int a, b;
};
#pragma pack(pop)

int main() {
   
    cout << "Size of Rational (default): " << sizeof(Rational) << " bytes" << endl;
    cout << "Size of Rational (packed):  " << sizeof(RationalPacked) << " bytes" << endl;
    cout << "------------------------------------" << endl;

    // 2. Створення об'єктів різними конструкторами
    Rational r1; // без аргументів
    Rational r2(1, 2); // ініціалізації
    Rational r3 = r2; // копіювання

    cout << "r1 (default): " << r1 << endl;
    cout << "r2 (init 1/2): " << r2 << endl;
    cout << "r3 (copy r2): " << r3 << endl;

   
    cout << "\nEnter new values for r1:" << endl;
    cin >> r1;

    
    Rational sum = r1 + r2;
    Rational div = r1 / r2;
    cout << r1 << " + " << r2 << " = " << sum << endl;
    cout << r1 << " / " << r2 << " = " << div << endl;

   
    cout << "Value of " << r1 << " is " << r1() << endl;
    if (r1 > r2) cout << r1 << " is greater than " << r2 << endl;
    else if (r1 < r2) cout << r1 << " is less than " << r2 << endl;
    else cout << "Fractions are equal" << endl;

   
    cout << "\nTesting increments:" << endl;
    cout << "Initial r2: " << r2 << endl;
    cout << "++r2 (modifies a): " << ++r2 << endl;
    r2--; 
    cout << "r2-- (modifies b): " << r2 << endl;

    // 7. Масив об'єктів
    cout << "\nArray of objects:" << endl;
    Rational arr[3] = { Rational(1,3), Rational(2,5), Rational(3,7) };
    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i].toString() << endl;
    }

    return 0;
}