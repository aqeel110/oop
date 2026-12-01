#include <iostream>
#include "TitledName.h"
using namespace std;


TitledName::TitledName(string t, string f, char m, string l)
    : Name(f, m, l)
{
    title = t;
}


TitledName::TitledName(const TitledName& obj)
    : Name(obj)
{
    title = obj.title;
}


void TitledName::setTitle(string t)
{
    title = t;
}


void TitledName::print() const
{
    cout << title << " ";
    Name::print();
}
