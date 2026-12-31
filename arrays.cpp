//arrays
/*
#include<iostream>
using namespace std;
int main()
{
    int numbers[5]={10,20,30,40,50};
    cout<<numbers;//0xccaf1ff7e030
    //accessing individula element
    cout<<numbers[2]<<endl;
    cout<<numbers[3]<<endl;
    cout<<numbers[4]<<endl;
    return 0;
}

//modifying array elements:
#include<iostream>
using namespace std;
int main()
{
    int numbers[5]={10,20,30,40,50};
    numbers[2]=100;
    cout<<numbers[2]<<endl;//100
    cout<<numbers[5]<<endl;//0
    return 0;
}

//traversing arrays using loops
#include<iostream>
using namespace std;
int main()
{
    int numbers[5]={10,20,30,40,50};
    for(int i=0;i<5;i++)
    {
        cout<<numbers[i]<<endl;
    }
    return 0;
}

//using while loop:
#include<iostream>
using namespace std;
int main()
{
    int numbers[5]={10,20,30,40,50};
    int i=0;
    while(i<5)
    {
        cout<<numbers[i]<<endl;
        i++;
    }
    return 0;
}
//range-base for loop:
#include<iostream>
using namespace std;
int main()
{
    int numbers[5]={10,20,30,40,50};
    for(int value:numbers)
    {
        cout<<value<<endl;
    }
    return 0;
}

//array input from user:
#include<iostream>
using namespace std;
int main()
{
    int numbers[5];
    cout<<"enter 5 numbers: "<<endl;
    for(int i=0;i<5;i++){
        cin>>numbers[i];
    }
    cout<<"array elements:"<<endl;
    for(int i =0;i<5;i++)
    {
        cout<<numbers[i]<<endl;
    }
    return 0;
}

//sum of array elements:
#include<iostream>
using namespace std;
int main()
{
    int numbers[5]={10,20,30,40,50};
    int sum=0;
    for(int i=0;i<5;i++)
    {
        sum=sum+numbers[i];
    }
    
        cout<<"sum is:"<<sum;
    return 0;
}

//maximum & minimum elements:
#include<iostream>
using namespace std;
int main(){
    int numbers[5]={25,20,50,5,40};
    int max=numbers[0];
    int min=numbers[0];
    for(int i=1;i<5;i++)
    {
        if(numbers[i]>max)
        {
            max=numbers[i];
        }
        if(numbers[i]<min)
        {
            min=numbers[i];
        }
    }
    cout<<"Maximum ="<<max<<endl;
    cout<<"Minimum ="<<min<<endl;
    return 0;
}

//liner search:
#include<iostream>
using namespace std;
int main(){
int numbers[5]={10,20,30,40,50};
int key;
cout<<"enter elements to search:";
cin>>key;
bool found=false;
for(int i=0;i<5;i++)
{
    if(numbers[i]==key)
    {
        cout<<"element found at index:"<<i;
        found=true;
        break;
    }
}
if(!found){
    cout<<"element not found!";
}
return 0;
}
*/
//binary search
#include<iostream>
using namespace std;
int main(){
int numbers[7]={10,20,30,40,50,60,70};
int key=50;
int low=0;
int high=6;
while(low<=high)
{
    int mid=(low+high)/2;
    if(numbers[mid]==key)
    {
        cout<<"element found at index: "<<mid;
        return 0;
    }
    else if(numbers[mid]<key){
        low=mid+1;
    }
    else
    {
        high=mid-1;
    }
}
cout<<"element not found!";
return 0;
}