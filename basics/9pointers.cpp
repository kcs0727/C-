#include<iostream>
using namespace std;

int main(){
    int a=55;
    int* b= &a;
    int** c= &b;

    cout<<"address of a is "<<&a<<endl;
    cout<<"address of a is "<<b<<endl;

    cout<<"aaddress of b is "<<&b<<endl;
    cout<<"aaddress of b is "<<c<<endl;

    cout<<"value at address b is "<<*b<<endl;
    cout<<"value at address b is "<<a<<endl;

    cout<<"value at adress c is "<<*c<<endl;
    cout<<"value at adress c is "<<b<<endl;

    cout<<"value of a is "<<a<<endl;
    cout<<"value of a is "<<*b<<endl;
    cout<<"value of a is "<<**c<<endl;

    //updation of value of variable by using pointers
    *b=80;
    cout<<"updated valaue of a "<<a<<endl;

    **c=100;
    cout<<"updated valaue of a "<<a<<endl;
    
    
    //pointer arithmetics
    cout<<b<<endl;
    cout<<*b<<endl;
    b++;
    cout<<b<<endl;
    //cout<<*b<<endl; gives random value as we not given value of next address box
    b--;
    cout<<b<<endl;
    cout<<*b<<endl;
    
    return 0;
}