
#include "prob1.h"

A::A() {
    ANum = 0;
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
    : A(), B(b) {
    CDouble = d;
}
