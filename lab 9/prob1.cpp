#include"prob1.h"
#include<iostream>
using namespace std;
A::A (int a){
    ANum=a;

}
//void A ::print(){
  //   cout<<"ANum ="<<ANum << endl;
    
//}
B::B(char b){
    BChar=b;
}
//void B::print(){
  //   cout<<"BChar ="<<BChar << endl;
//}
C::C(int a,char b,double d):A(a),B(b){
    CDouble=d;

}
//void C::print();

{
  //   cout<<"CDouble ="<< CDouble<<endl;
  //   A::print();
}
A::A(){
    ANum=0;
}
B::B(){
    BChar=0;
}

C::C(){
    CDouble=0;
}
