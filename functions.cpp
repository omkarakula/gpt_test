//functions
#include<iostream>
using namespace std;
/*
void greet(){
    cout<<"hello devi welcome to CPP";
}
int main()
{
    greet();
    return 0;
}

//funciton with parameters
void add(int a,int b){
    cout << "sum is: "<<a+b;
}
int main(){
    add(10,30);
    return 0;
}
// here int a, int b --> parameters
// 10,30 --> arguments
//function with return 
int addTwo(int a,int b){
    return a+b;
}
int main(){
    int result=addTwo(10,20);
    cout<<"sum of two is: "<<result;
    return 0;

}

//call by value:
void change(int x){
    x = 100;
}
int main(){
    int a =10;
    change(a);
    cout<<a;
    return 0;
}
*/
//call by reference
void chage(int &x){
    x =100;
}
int main(){
    int a =100;
    chage(a);
    cout<<a;
    return 0;
}