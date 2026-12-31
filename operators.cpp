//Arithmectic operators:
#include<iostream>
using namespace std;
int x=50;
int main(){
    int a = 10;
    int b = 5;
    //arithmetic
    /*
    cout <<"Addition :"<< a+b <<endl;
    cout <<"Subtraction :"<< a-b <<endl;
    cout <<"Multiplication:"<< a*b <<endl;
    cout <<"Division :"<< a/b <<endl;
    cout <<"Modulus :"<< a%b <<endl;
    */
   /*condition
    cout <<(a>b)<<endl;
    cout <<(a<b)<<endl;
    cout <<(a!=b)<<endl;
    cout <<(a==b)<<endl;
    
   //logical
    cout <<((a>b)&&(a<b));
    cout <<((a>b)||(a<b));
    cout <<!((a>b)||(a<b));
    
   //increment&decrement
    cout <<a<<endl; //10
    cout <<++a<<endl;//11
    cout <<a<<endl;//11
    cout <<a++<<endl;//11
    cout <<a<<endl;//12
   
   //conditional operators
    int age=16;
    string result=(age>=18) ? "eligible for vote" :"Not eligible for vote!";
    cout<<result;
    */
    cout <<"size of: "<<sizeof(a)<<endl;
    cout <<"address of: "<<&a<<endl;
    int x = 20;
    int *ptr=&x;
     cout <<a<<endl;
     cout <<ptr<<endl;
     cout <<*ptr<<endl;
     cout <<"x value local:"<<x<<endl;
     cout <<"x value gloabl:"<<::x<<endl;
    return 0;
}