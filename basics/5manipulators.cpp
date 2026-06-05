#include<iostream>
#include<iomanip>
using namespace std;

//manipulators 'endl' and 'setw'

int main(){
    int a=3, b=67, c=1152;
    cout<<a<<endl;   //without manipulators
    cout<<b<<endl;
    cout<<c<<endl;
    cout<<"\n";

    cout<<setw(4)<<a<<endl;   //with manipulators
    cout<<setw(4)<<b<<endl;
    cout<<setw(4)<<c<<endl;
    
    return 0;
}