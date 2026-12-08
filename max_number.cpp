#include<iostream>
using namespace std;
int find_max(int a ,int b,int c){
    if (a>b)
    {
        if(a>c){
            return a;

        }else 
        return c;
    }
    else if(b>a)
    {
        if(b>c)
        {

        
        return b;
        }else 
        return c;

    }else 
      if(c>a){
        if(c>b)
        {
            return c;
        }else 
        return b;
      }else 
       return a;
}

int main (){
    int a,b,c;
    cout<<"ener the nmbers :";
    cin>>a>>b>>c;
  int  result=find_max(a,b,c);
    cout<<result;
    return 0;

}