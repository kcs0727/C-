#include<iostream>
#include<vector>
using namespace std;

// gcd and lcm of two numbers -Euclidean algorithm
// NOTE: GCD(a,b)*LCM(a,b)=a*b
int gcd(int x,int y){

    if(x==0) return y;
    if(y==0) return x;

    int a=max(x,y);
    int b=min(x,y);
    return gcd(a%b,b);
}

int lcm(int a,int b){
    return ((a*b)/gcd(a,b));
}


int main(){

    // NOTE: GCD(a,b)*LCM(a,b)=a*b
    cout<<"GCD LCM"<<endl;
    int a,b;
    cin>>a>>b;
    cout<<"gcd: "<<gcd(a,b)<<endl;
    cout<<"lcm: "<<lcm(a,b)<<endl;

    return 0;
}