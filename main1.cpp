#include <iostream>
#include "Fraction.h"

using namespace std;

int main() {
    // 1. Constructors aur Stream Insertion (<<) testing
    Fraction f1(3, 4); // 3/4
    Fraction f2(1, 2); // 1/2
    
    cout << "=== 1. Initial Fractions ===" << endl;
    cout << "f1 = " << f1 << endl;
    cout << "f2 = " << f2 << endl << endl;

    // 2. Arithmetic Operators (+, -, *, /) testing
    cout << "=== 2. Arithmetic Operations ===" << endl;
    Fraction sum = f1 + f2;
    Fraction diff = f1 - f2;
    Fraction prod = f1 * f2;
    Fraction quot = f1 / f2;

    cout << "f1 + f2 = " << sum << endl;
    cout << "f1 - f2 = " << diff << endl;
    cout << "f1 * f2 = " << prod << endl;
    cout << "f1 / f2 = " << quot << endl << endl;

    // 3. Comparison Operators testing
    cout << "=== 3. Comparison Operations ===" << endl;
    cout << "f1 < f2:  " << (f1 < f2 ? "True" : "False") << endl;
    cout << "f1 == f2: " << (f1 == f2 ? "True" : "False") << endl;
    cout << "f1 > f2:  " << (f1 > f2 ? "True" : "False") << endl;
    cout << "f1 <= f2: " << (f1 <= f2 ? "True" : "False") << endl;
    cout << "f1 >= f2: " << (f1 >= f2 ? "True" : "False") << endl;
    cout << "f1 != f2: " << (f1 != f2 ? "True" : "False") << endl << endl;

    // 4. Increment & Decrement Operators testing
    cout << "=== 4. Increment & Decrement Operations ===" << endl;
    cout << "Original f1: " << f1 << endl;
    cout << "Pre-increment (++f1): " << ++f1 << endl;
    cout << "Post-increment (f1++): " << f1++ << endl;
    cout << "After post-increment f1: " << f1 << endl;
    cout << "Pre-decrement (--f1): " << --f1 << endl;
    cout << "Post-decrement (f1--): " << f1-- << endl;
    cout << "After post-decrement f1: " << f1 << endl << endl;

    // 5. Assignment Operator (=) aur Copy Constructor testing
    cout << "=== 5. Assignment & Copy Constructor ===" << endl;
    Fraction f4 = f2; // Copy constructor
    Fraction f5;
    f5 = f1;          // Assignment operator
    cout << "f4 (copied from f2) = " << f4 << endl;
    cout << "f5 (assigned from f1) = " << f5 << endl << endl;

    // 6. Stream Extraction (>>) testing (User Input)
    cout << "=== 6. Stream Extraction (Input) ===" << endl;
    Fraction f6;
    cout << "Enter a fraction (e.g., numerator denominator like 5 6): ";
    cin >> f6;
    cout << "You entered f6 = " << f6 << endl;

    return 0;
}