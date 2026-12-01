#include <iostream>
#include "Name.h"
using namespace std;

Name::Name(string F, char M, string L)
{
    First = F;
    Middle = M;
    Last = L;
}


Name::Name(const Name& obj)
{
    First = obj.First;
    Middle = obj.Middle;
    Last = obj.Last;
}


Name& Name::operator=(const Name& obj)
{
    First = obj.First;
    Middle = obj.Middle;
    Last = obj.Last;

    return *this;
}


void Name::print() const
{
    cout << First << " " << Middle << " " << Last;
}
