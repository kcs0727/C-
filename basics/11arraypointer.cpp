#include<iostream>
using namespace std;

int main(){
    int marks[3]={35,45,55};
    
    // arrays and pointers
    int* p= marks;
    //note here p = marks= &marks[0] i.e.. array variable itself a pointer

    cout<<p<<endl;
    cout<<p+1<<endl;
    cout<<p+2<<endl;
    cout<<marks<<endl;
    cout<<marks+1<<endl;
    cout<<marks+2<<endl;
    cout<<endl;

    cout<<*p<<endl;
    cout<<*(p+1)<<endl;
    cout<<*(p+2)<<endl;
    cout<<*marks<<endl;
    cout<<*(marks+1)<<endl;
    cout<<*(marks+2)<<endl;
    cout<<endl;
    
    //we can't use marks in place of p in below  cases

    cout<<*(p++)<<endl; //prints *p and then increses to p+1
    cout<<*(++p)<<endl; //first p+1 increses to p+2 and prints *p+2

    return 0;
}