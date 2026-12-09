
#include "prob2.h"
#include <iostream>
using namespace std;

A::A() {
    cptr = nullptr;
}

A::A(const char *a) {
    dynamiccopy(cptr, a);
}

A::~A() {
    delete[] cptr;
}

int A::getlength(const char *a) {
    int len = 0;

    for (int i = 0; a[i] != '\0'; i++) {
        len++;
    }

    return len;
}

void A::dynamiccopy(char *&dest, const char *src) {
    int length = getlength(src);
    dest = new char[length + 1];

    for (int i = 0; i < length; i++) {
        dest[i] = src[i];
    }

    dest[length] = '\0';
}

void A::print() const {
    for (int i = 0; cptr[i] != '\0'; i++) {
        cout << cptr[i];
    }
}

// B class

B::B() {
    cptr = nullptr;
}

B::B(const char *b) {
    Dynamiccopy(cptr, b);
}

B::~B() {
    delete[] cptr;
}

int B::Getlength(const char *a) {
    int len = 0;

    for (int i = 0; a[i] != '\0'; i++) {
        len++;
    }

    return len;
}

void B::Dynamiccopy(char *&dest, const char *src) {
    int length = Getlength(src);
    dest = new char[length + 1];

    for (int i = 0; i < length; i++) {
        dest[i] = src[i];
    }

    dest[length] = '\0';
}

void B::print() const {
    for (int i = 0; cptr[i] != '\0'; i++) {
        cout << cptr[i];
    }
}

// C class

C::C() {
    cptr = nullptr;
}

C::C(const char *c, const char *a, const char *b)
    : A(a), B(b) {
    A::dynamiccopy(cptr, c);
}

C::~C() {
    delete[] cptr;
}

void C::print() const {
    for (int i = 0; cptr[i] != '\0'; i++) {
        cout << cptr[i];
    }

    cout << endl;
    A::print();

    cout << endl;
    B::print();
}
