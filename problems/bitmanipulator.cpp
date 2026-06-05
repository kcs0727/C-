#include<iostream>
using namespace std;

int getbit(int num, int pos){
    return (num & (1<<pos));
}
int setbit(int num, int pos){
    return (num | (1<<pos));
}
int clearbit(int num, int pos){
    return (num & (~(1<<pos)));
}

int main(){
    int a, i;
    cout<<"enter number and required position"<<" ";
    cin>>a>>i;

    //get bit at position i
    if(getbit(a,i)==0) cout<<"bit is 0"<<endl;
    else cout<<"bit is 1"<<endl;
    
    //set bit(1) at position i
    cout<<"after replacing bit 0 as 1 at "<<i<<" position: "<<setbit(a,i)<<endl;

    //clear bit(0) at position i
    cout<<"after replacing bit 1 as 0 at "<<i<<" position: "<<clearbit(a,i)<<endl;


    return 0;
}