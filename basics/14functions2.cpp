#include<iostream>
using namespace std;

//function overloading

int sum (int a , int b){
    return a+b;
}

int sum (int a ,int b, int c ){
    return a+b+c;
}

float sum (int a, float b){
    return a+b;
}

//default arguments - value of b can change

int sum2(int a , int b=5){ 
    return a+b;
}

//constant arguments - values can't be changed

int sum3 (int a, const int b=5){
    return a+b;
}

// main function

int main(){
    int a,b;
    float c;
    cin>>a>>b>>c;
    cout<<"sum is "<<sum(a,b,c)<<endl; //here c is foat but we didn't decalre this type of combination so it takes c as int
    cout<<"sum is "<<sum(a,b)<<endl;
    cout<<"sum is "<<sum(a,c)<<endl;
    cout<<endl;
    cout<<"sum2 is "<<sum2(a)<<endl;
    cout<<"sum2 is "<<sum2(a,b)<<endl;
    cout<<endl;
    cout<<"sum3 is "<<sum3(a)<<endl;
    cout<<"sum3 is "<<sum(a,b)<<endl;
    return 0;
}