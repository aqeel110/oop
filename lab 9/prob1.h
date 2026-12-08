#ifndef prob1_h
#define prob1_h
#include<iostream>
class A{
    int ANum{};
    protected:
    void print(){
        cout<<"ANum ="<<ANum << endl;
    
    }
    public:
     A();
     A(const a);
};
class B{
    char BChar{};
    protected:
    void print(){
        cout<<"BChar ="<<BChar << endl;
    
    }
    public:
    B();
    B(const char*b);
};
class C :public A,public B{
    double CDouble{};
    public:
    C(int a,char b,double d);
    void print(){
       
        B::print() const;
          cout<<"CDouble"<<CDouble;
           A::print() const;
     
    }
 

};
#endif
