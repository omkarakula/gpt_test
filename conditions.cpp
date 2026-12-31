//conditions

#include<iostream>
using namespace std;
/*
int main(){
    int age=16;
    if(age>=18)
    {
        cout<<"eligible for vote";
    }
    return 0;
}

//if else
int main(){
    int num;
    cout<<"enter any number:";
    cin>>num;
    if(num%2==0)
    {
        cout<<"even number";
    }
    else
    {
        cout<<"odd numbers";
    }
    return 0;
}

//else-if
int main(){
    int day=4;
    if(day==1)
    {
        cout<<"mon";
    }
    else if(day==2)
    {
        cout<<"Tue";
    }
    else if(day==3)
    {
        cout<<"wed";
    }
    else{
        cout<<"invalid number";
    }
    return 0;
}

//example-2
int main(){
    int num=55;
    if(num<50)
    {
        cout<<"given number is below 50!";
    }
    else if(num>=50 && num<100){
        cout<<"given number is between 50 to 100!";
    }
    else{
        cout<<"given number is above 100!";
    }
}

//example-3
//example-2
int main(){
    int num=105;
    if(num<50)
    {
        cout<<"given number is below 50!";
    }
    else if(num<=100){
        cout<<"given number is between 50 to 100!";
    }
    else{
        cout<<"given number is above 100!";
    }
}

//nested if
int main(){
    int num=0;
    if(num>=0){
        if(num==0){
            cout<<"given number is zero";
        }
        else{
            cout<<"given number is positive";
        }
    }
    else
    {
        cout<<"given number is negative";
    }
    return 0;

}
*/
//switch
int main(){
    int a=10,b=5;
    char op='*';
    switch (op)
    {
    case '+':
        cout<<"Addition:"<<a+b;
        break;
    case '-':
        cout<<"Substraction:"<<a-b;
        break;
    case '*':
        cout<<"Multiplication:"<<a*b;
        break;
    default:
        cout<<"invalid operator";
    }
}