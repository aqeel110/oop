#include "prob1.h"

A::A() {
    ANum = 0;
}

A::A(int a) {
    ANum = a;
}

A::A(const A& a) {
    ANum = a.ANum;
}

B::B() {
    BChar = '\0';
}

B::B(char b) {
    BChar = b;
}

C::C(int a, char b, double d)
    : A(a), B(b) {
    CDouble = d;
}
