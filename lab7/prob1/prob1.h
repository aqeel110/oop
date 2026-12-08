#ifndef base_h
#define base_h
#include<iostream>
using namespace std;
class Base
{
    int h1{};
    public:
           Base();
           ~Base();

};

class Derived1:public Base
{
    int h2{};
    public:
       Derived1();
       ~Derived1();

};
class Derived2: public Derived1  
{
    int h3{};
    public:
        Derived2(); 
        ~Derived2();
};
#endif  
