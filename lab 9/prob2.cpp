
#include "prob2.h"
#include <iostream>
using namespace std;

A::A(){
    cptr=nullptr;
}

B::B(){
    cptr=nullptr;
}

C::C(){
    cptr=nullptr;
}
A::A(const char *a){
    dynamiccopy(cptr,a);
}
A::~A(){
    delete[] cptr;
}
B::B(const char *b){
    Dynamiccopy(cptr,b);
}
B::~B(){
    delete[] cptr;
}
C::C(const char *c,const char *a ,const char*b):A(a),B(b){
    dynamiccopy(cptr,c);
}

C::~C(){
    delete[] cptr;
}
int A::getlength(const char *a){
    int len{};
    for(int i{}; a[i]!='\0';i++){
        len++;
    }
    return len;
}


void A::dynamiccopy(char *&dest ,const char *src){
    int length=getlength(src);
    dest=new char[length+1];
    for(int i{};i<length;i++){
        dest[i]=src[i];
    }
    dest[length]='\0';
    
}

void A::print()const{
    for(int i{};cptr[i]!='\0';i++){
        cout<<cptr[i];
    }
}


void B::print()const{
    for(int i{};cptr[i]!='\0';i++){
        cout<<cptr[i];
    }
}

void C::print()const{
    
    for(int i{};cptr[i]!='\0';i++){
        cout<<cptr[i];
    }
    cout<<endl;
    A::print();
    cout<<endl;
    B::print();
}

void B::Dynamiccopy(char *&dest ,const char *src){
    int length=Getlength(src);
    dest=new char[length+1];
    for(int i{};i<length;i++){
        dest[i]=src[i];
    }
    dest[length]='\0';
    
}


int B::Getlength(const char *a){
    int len{};
    for(int i{}; a[i]!='\0';i++){
        len++;
    }
    return len;
}
