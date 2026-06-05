#include<iostream>
using namespace std;

int gcd(int a, int b){
    //euclid algorithm of gcd or hcf
    if(b==0) return a;
    if(b>a) return gcd(b,a);
    //above line pass bigger value to a and smaller to b
    return gcd(b, a%b);
}

int power(int a, int b){
    if (b==0) return 1;
    return a*power(a,b-1);
}
int armstrong(int num,int digits){
    if(num==0) return 0;
    return power(num%10,digits)+ armstrong(num/10,digits);
}

int main(){
    int x,y,n;
    cin>>x>>y>>n;

    //finding gcd of two numbers
    cout<<"gcd of given two numbers is: "<<gcd(x,y)<<endl;

    //wether given number is armstrong or not
    int count=0;
    int temp=n; //because to avoid change in n value due to changes in loop
    while(temp!=0){
        temp/=10;
        count++;
    }
    int result= armstrong(n,count);
    if(result==n) {
        cout<<n<<" is armstong number"<<endl;
    }
    else cout<<n<<" is not a armstong number"<<endl;
    
    return 0;
}