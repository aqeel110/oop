#ifndef NAME_H
#define NAME_H

class Name
{
protected:
    char name[30];
    char gender;
    char profession[30];

public:
    Name(const char n[], char g, const char p[]);
   virtual void print();
   virtual ~Name() {}
};

class TitledName : public Name
{
    char title[20];

public:
    TitledName(const char t[], const char n[],
               char g, const char p[]);
    void print();
};

class FullName : public TitledName
{
    char lastName[30];

public:
    FullName(const char t[], const char n[],
             char g, const char p[], const char l[]);
    void print();
};

#endif