#ifndef prob2_h
#define prob2_h

using namespace std;

class A {
   char *cptr;
   protected:
     void print ()const;
public:
    A();
    A(const char *a);
    ~A();
    int getlength(const char *);
    void dynamiccopy( char *&dest, const char *src);
};

class B {
   char* cptr;
   protected:
     void print ()const;
public:
        B();
        B(const char *b);
        ~B();
         int Getlength(const char *);
    void Dynamiccopy( char *&dest, const char *src);
};

class C: public A, public B {
   char* cptr;
   public:
     C();
     C(const char *c, const char *a, const char *b); 
     ~C();
     void print ()const;

};

#endif
