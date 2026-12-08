
#ifndef prob1_h
#define prob1_h

#include<iostream>
using namespace std;

class A {
    int ANum{};

protected:
    void print() {
        cout << "ANum = " << ANum << endl;
    }

public:
    A();
    A(int a);
    A(const A& a);
};

class B {
    char BChar{};

protected:
    void print() {
        cout << "BChar = " << BChar << endl;
    }

public:
    B();
    B(char b);
};

class C : public A, public B {
    double CDouble{};

public:
    C(int a, char b, double d);

    void print() {
        B::print();
        cout << "CDouble = " << CDouble << endl;
        A::print();
    }
};

#endif
