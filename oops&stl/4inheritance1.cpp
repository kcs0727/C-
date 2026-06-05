#include<bits/stdc++.h>
using namespace std;
//INHERITANCE 
//default constructor of base class is called first then derived class constructor is called and vice versa for destructor
//derived class automatically inherits public and protected members of base class

class base{ //this is base/parent class
public:
    int id;
    base(){
        cout<<"default constructor in base class ";
        cout<<"is also called in derived class"<<endl;
    }
    void print(){
        cout<<"id no is: "<<id<<endl;
    }
};

class derived: public base{ //this is derived class
public:
    int reg;
    derived(){
        cout<<"public data members and functions in base class ";
        cout<<"can automatically accessed in derived class"<<endl;
    }
    void modify(int a,int b){
        id=a;
        reg=b;
    }
    void display(){
        print();
        cout<<"reg no is: "<<reg<<endl;
    }
};


int main(){

    cout<<"UNDERSTANDING INHERITANCE: "<<endl;
    base b1;
    b1.id=21;
    b1.print();
    cout<<endl;

    derived d1;
    d1.modify(20,114);
    d1.display();
    cout<<endl;

    derived d2;
    d2.id=25;
    d2.reg=120;
    cout<<d2.id<<" "<<d2.reg<<endl;
    cout<<endl;
    
    return 0;
}