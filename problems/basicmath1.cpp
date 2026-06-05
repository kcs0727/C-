#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int temp=n;

    //reverse the digits and palindrome
    int reversed=0;
    while(temp){
        int k=temp%10;
        reversed=reversed*10+k;
        temp/=10;
    }
    cout<<"reversed number is: "<<reversed<<endl;
    if(n==reversed){
        cout<<"it is palindrome"<<endl;
    }
    else cout<<"not a palindrome"<<endl;

    //armstrong number
    temp=n;
    int sum=0;
    while(temp>0){
        int lastdigit =temp%10;
        sum += lastdigit * lastdigit * lastdigit;
        temp = temp/10;
    }

    if(sum==n){
        cout<<"armstrong number"<<endl;
    }
    else{
        cout<<"not a armstrong number"<<endl;
    }

    //leap year
    int year;
    cin>>year;
    if(year%400==0){
        cout<<year<<" is leap year"<<endl;
    }
    else if(year%4==0 && year%100!=0){
        cout<<year<<" is leap year"<<endl;
    }
    else{
        cout<<year<<" is not a leap year"<<endl;
    }


    return 0;
}