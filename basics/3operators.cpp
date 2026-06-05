#include<iostream>
using namespace std;

//operaters
int main(){
    int a=5, b;
    cout<<"enter value of b \n";
    cin>>b;
    //arithmetic operaters
    cout<<a+b<<endl;
    cout<<a-b<<endl;
    cout<<a*b<<endl;
    cout<<a/b<<endl;
    cout<<a%b<<endl;
    cout<<a++<<endl;
    cout<<++a<<endl;
    cout<<a--<<endl;
    cout<<--a<<endl;
    cout<<endl;

    //comparison operators
    cout<<(a==b)<<endl;
    cout<<(a!=b)<<endl;
    cout<<(a>=b)<<endl;
    cout<<(a<=b)<<endl;
    cout<<(a>b)<<endl;
    cout<<(a<b)<<endl;
    cout<<endl;

    //logical operators
    cout<<((a==b)&&(a<b))<<endl;
    cout<<((a==b)||(a>b))<<endl;
    cout<<(!(a==b))<<endl;
    cout<<endl;

    //bitwise operators
    //we must give variable for resultant bit
    int bw_and = a & b;
    int bw_or = a|b;
    int bw_not = ~a;
    int bw_xor =a^b;
    float leftshift =b<<2;
    float rightshift =b>>3;
    cout<<bw_and<<endl;
    cout<<bw_or<<endl;
    cout<<bw_not<<endl;
    cout<<bw_xor<<endl;
    cout<<leftshift<<endl;
    cout<<rightshift<<endl;
    
    return 0; 

    
}

