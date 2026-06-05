#include<iostream>
using namespace std;

int sumdigits(int n){
    if (n==0) return 0;
    return (n%10 + sumdigits(n/10));
}

void print(int n){
    if(n==0) return;
    print(n-1);
    cout<<n<<" ";
}
int sum(int n){
    if(n==0) return 0;
    else if (n%2!=0) return sum(n-1)+n;
    return sum(n-1)-n;
    //return sum(n-1)+ ((n%2==0) ?-n : n); //another form of if else statment
}

int power(int p, int q){
    if(q==0) return 1;
    return p*power(p,q-1);
}
int power2(int p, int q){
    if (q==0) return 1;
    else if(q%2==0) return power2(p,q/2) * power2(p,q/2);
    else return p* power2(p,(q-1)/2)* power2(p,(q-1)/2);
}

int main(){
    int num,n, a, b;
    cin>>num>>n>>a>>b;
    
    //sum of digits in an integer
    cout<<"sum of digits: "<<sumdigits(num)<<endl;

    //print n natural numbers
    cout<<"n natural numbers: ";
    print(n);
    cout<<endl;

    //print sum of n natural numbers with alternative sign
    cout<<"sum of n numbers with alternative sign: "<<sum(n)<<endl;

    //finding a to the power b
    cout<<"a power b is: "<<power(a,b)<<endl;

    //finding a to the power b with less time complexity
    cout<<"a power b is: "<<power2(a,b)<<endl;
    
    return 0;
}