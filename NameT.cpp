#include <iostream>
#include "NameT.h"
using namespace std;


Name::Name(const char n[], char g, const char p[])
{
    int i = 0;

    while (n[i] != '\0')
    {
        name[i] = n[i];
        i++;
    }
    name[i] = '\0';

    gender = g;

    i = 0;
    while (p[i] != '\0')
    {
        profession[i] = p[i];
        i++;
    }
    profession[i] = '\0';
}


void Name::print()
{
    cout << name << " "
         << gender << " "
         << profession << endl;
}


TitledName::TitledName(const char t[], const char n[],
                       char g, const char p[])
    : Name(n, g, p)
{
    int i = 0;

    while (t[i] != '\0')
    {
        title[i] = t[i];
        i++;
    }
    title[i] = '\0';
}


void TitledName::print()
{
    cout << title << " ";
    Name::print();
}


FullName::FullName(const char t[], const char n[],
                   char g, const char p[], const char l[])
    : TitledName(t, n, g, p)
{
    int i = 0;

    while (l[i] != '\0')
    {
        lastName[i] = l[i];
        i++;
    }
    lastName[i] = '\0';
}


void FullName::print()
{
    TitledName::print();
    cout << lastName << endl;
}


