//local variable
/*
#include<iostream>
using namespace std;
void display(){
    int x=10;
    cout<<x;
}
int main(){
    display();
    return 0;
}

//global variable
#include<iostream>
using namespace std;
int x=100;
void display(){
    cout<<x<<endl;
}
int main(){
    display();
    cout<<x;
    return 0;
}

//inline functions
#include<iostream>
using namespace std;
inline int square(int x){
    return x*x;
}
int main(){
    cout<<square(5);
    return 0;
}

//default argument
#include<iostream>
using namespace std;
int multiply(int a, int b=10){
    return a*b;
}
int main(){
    cout<<multiply(5,6)<<endl;
    cout<<multiply(5)<<endl;
    return 0;
}

//recursion
//5! = 5*4*3*2*1
#include<iostream>
using namespace std;
int factorial(int n){
    if(n==1){
        return 1;
    }
    return n*factorial(n-1);
}
int main(){
    cout<<factorial(5);
    return 0;
}
*/
//function overloading
#include<iostream>
using namespace std;
int add(int a, int b){
    return a+b;
}
int add(int a, int b,int c){
    return a+b+c;
}
double add(double a,double b){
    return a+b;
}
int main(){
    cout<<add(10,20)<<endl;
    cout<<add(10,20,30)<<endl;
    cout<<add(5.5,6.5)<<endl;
    return 0;
}
