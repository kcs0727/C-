#include<bits/stdc++.h>
using namespace std;
//PARAMETERIZED CONSTRUCTOR IN INHERITANACE

/*base class parameterized constructor arguments should
  pass in derived class parameterized constructors*/

class base{
    int a;
public:
    base(int x){
        a=x;
    }
    void print(){
        cout<<a<<endl;
    }
};
class derived: public base{
    int b;
public:
    
    derived(int x,int y):base(x){
        b=y;
    }
    void display(){
        cout<<b<<endl;
    }
};

//initialization constructors- assigning values to datamembers
class initial{
    int a, b;
public:
    initial(int x,int y): a(x),b(y){
        cout<<"data members intialized when constructor called"<<endl;
    }
    initial(int x): a(x),b(a+5){
        cout<<"compiler take a value first and then b. ";
        cout<<"so we can't give like b(x), a(b+5)"<<endl;
    }
    void display();
};
void initial::display(){
    cout<<a<<" "<<b<<endl;
}


int main(){
    
    derived d(7,8);
    d.print();
    d.display();

    initial i(6,5);
    i.display();
    initial j(2);
    j.display();

    return 0;
}