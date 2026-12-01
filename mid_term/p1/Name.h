#ifndef NAME_H
#define NAME_H

class Name
{
private:
    string First;
    char Middle;
    string Last;

public:
    Name(string F, char M, string L);
    Name(const Name& obj);
    Name& operator=(const Name& obj);

    void print() const;
};

#endif
