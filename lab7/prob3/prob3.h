#ifndef base_h
#define base_h
#include<iostream>
using namespace std;
class base
{
    
    int h1{};
    public:
    base(int );
    base(const base &);
    base& operator=(const base &);
    void setvalue(int );
    int geth1()const;
    void print()const;
      ~base();
};
class derived1:public base
{
    
    int h2{};
    public:
    derived1(int ,int);
     derived1(const derived1 &);
    derived1& operator=(const derived1 &);
    void setvalue(int);
    int geth2()const;
    void print()const;
    ~derived1();
};
class derived2:public derived1
{
    
    int h3{};
    public:
    derived2(int ,int,int);
     derived2(const derived2 &);
    derived2& operator=(const derived2 &);
    void setvalue(int );
    int geth3()const;
    void print()const;
    ~derived2();
};
#endif
