#include<iostream>
#include<math.h>
using namespace std;

int main(){
    
    //binary to decimal
    int n;
    cin>>n;
    int ans1=0;
    int m=0;
    while (n>0){
        int k=n%10;
        ans1+=k*(pow(2,m));
        m++;
        n/=10;
    }
    cout<<ans1<<endl;

    //decimal to binary
    int a;
    cin>>a;
    int ans2 =0;
    int b=0;
     while (a>0){
        int k=a%2;
        ans2+=k*(pow(10,b));
        b++;
        a/=2;
    }
    cout<<ans2<<endl;
    
    return 0;
}