#include<iostream>
using namespace std;

//factorial of a number
int fact(int n){
    if(n==1) return 1; //base case
    return n*fact(n-1); //recursive case
}

//n th number in fibonacci series
int fib(int n){
    if(n==1 || n==0) return n;
    return fib(n-1)+fib(n-2);
}

int main(){
    int n;
    cin>>n;
    cout<<"fatorial of n: "<<fact(n)<<endl;
    cout<<"fibonacci number: "<<fib(n)<<endl;
    
    return 0;
}