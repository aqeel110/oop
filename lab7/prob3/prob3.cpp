#include"prob3.h"

base::base(int h)
{
    cout << "base constructor" << endl;
h1=h;
}
void base:: print()const
{
cout<<"h1: "<<h1<<endl;
}
void base::setvalue(int x)
{
     cout << "base setValue" << endl;
    h1=x;
}
int base::geth1()const
{
     cout << "base getter" << endl;
    return h1;
}
 base::base(const base & rhs)
{
     cout << "base copy constructor" << endl;
    h1=rhs.h1;
 }
  base& base::operator=(const base & rhs)
  {
      cout << "base assignment operator" << endl;
      if(this!=&rhs)
      {
    h1=rhs.h1;
  }
  return *this;
}
  base::~base()
  {
  cout<<"base destructor "<<endl;
  }
  derived1::derived1(int x,int y):base(x) 
{
    cout << "derived1 constructor" << endl;
    h2=y;
  }
  void derived1::print()const
{
    base::print();
    cout<<"h2: "<<h2<<endl;
  }
  void derived1::setvalue(int x )
{
    cout << "derived1 setter" << endl;
    h2=x;
}
int derived1::geth2()const
{
     cout << "derived1 getter" << endl
    return h2;
}
derived1::derived1(const derived1 & rhs):base(rhs)
{
    cout << "derived1 copy constructor" << endl;
    h2=rhs.h2;
 }
  derived1& derived1::operator=(const derived1 & rhs)
  {
       cout << "derived1 assignment operator" << endl;
      if(this!=&rhs)
      {
    base::operator=(rhs);
    h2=rhs.h2;
  }
  return *this;
}
derived1::~derived1()
{
    cout<<"derived1 destructor"<<endl;
}
Derived2::Derived2(int x,int y,int z):derived1(x,y)
{
     cout << "derived2 constructor" << endl;
    h3=z;
}
void Derived2::print()const
{
    derived1::print();
    cout<<"h3: "<<h3<<endl;
}
void Derived2::setvalue(int x)
{
    cout << "derived2 setter" << endl;
    
    h3=x;
}
int Derived2::geth3()const
{
    cout << "derived2 getter" << endl;
    return h3;
}
derived2::Derived2(const Derived2 & rhs):derived1(rhs)
{
    cout << "derived2 copy constructor" << endl;
    h3=rhs.h3;
 }
  Derived2& Derived2::operator=(const Derived2 & rhs)
  {
       cout << "derived2 assignment operator" << endl;
      if(this!=&rhs)
      {
    derived1::operator=(rhs);
    h3=rhs.h3;
  }
  return *this;
}
derived2::~derived2()
{
    cout<<"derived2 destructor"<<endl;
}
