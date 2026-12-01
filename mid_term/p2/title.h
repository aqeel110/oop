#ifndef TITLEDNAME_H
#define TITLEDNAME_H

#include "Name.h"
#include <string>
using namespace std;

class TitledName : public Name
{
private:
    string title;

public:
    TitledName(string t, string f, char m, string l);
    TitledName(const TitledName& obj);

    void setTitle(string t);
    void print() const;
};

#endif  
