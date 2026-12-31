//loops

#include<iostream>
using namespace std;
/*
int main(){
    for(int i=1;i<=10;i++){
        cout<<i<<endl;
    }
    return 0;
}

int main(){
    int n=5;
    for(int i=1;i<=10;i++){
        //cout<<n*i<<endl;
        cout<<n<<"*"<<i<<"="<<n*i<<endl;
    }
    return 0;
}

//break;
int main(){
    for(int i=1;i<=10;i++){
        if(i==6)
        {
            break;
        }
        cout<<i<<endl;
    }
    return 0;
}

//continue;
int main(){
    for(int i=1;i<=10;i++){
        if(i==6)
        {
            continue;
        }
        cout<<i<<endl;
    }
    return 0;
}

//while
int main(){
    int i=1;
    while(i<=10){
        cout<<i<<endl;
        i++;
    }
    return 0;
}

//reverse a numbers:
int main(){
    int num=1234;
    int digit;
    while(num>0){
        digit=num%10;
        cout<<digit;
        num=num/10;
    }
    return 0;
}

//do-while
int main(){
    int i=10;
    do{
        cout<<i<<endl;
        i--;
    }while(i>=1);
    return 0;
}

//do-while
int main(){
    int i=12;
    do{
        cout<<i<<endl;
        i++;
    }while(i<=10);
    return 0;
}

//square pattern
int main(){
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
//triangel pattern
int main(){
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++){
            //cout<<i;
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
*/
int main()
{
    int number = 90;
    switch(number < 50 ? 1 :(number >= 50 && number <= 100?2:3))
    {
        case 1:
            cout << "The value is less than 50." << endl;
            break;
        case 2:
            cout << "The value is between 50 and 100." << endl;
            break;
        default:
            cout << "The value is greater than 100." << endl;

    }
}