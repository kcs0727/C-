#include<bits/stdc++.h>
using namespace std;
//RUNTIME POLYMORPHISM
//function overriding and virtual functions

//1.overriding using pointer
class baseone{
public:
    int a;
    void print(){
        cout<<"baseone class variable: "<<a<<endl;
    }
};

class derived:public baseone{
public:
    int m;
    void print(){
        cout<<"derived class variable: "<<m<<endl;
    }
};

//2.virtual functions
//class containing pure virtual fn is called Abstract base class
//pure virtual fn are assigned to '0' i.e.. do nothing fn
class basetwo{
public:
    int a;
    virtual void print(){
        cout<<"basetwo class variable: "<<a<<endl;
    }
    virtual void get()=0;
};

class derive:public basetwo{
public:
    int m;
    void print(){
        cout<<"deriv class variable: "<<m<<endl;
    }
    void get(){
        cout<<"total sum= "<<a+m<<endl;
    }
};


int main(){
    
    //pointer to derived class
    baseone b1;
    derived d1;
    derived d2;

    baseone* b2 =&b1; //baseone class pointer to baseone object
    derived* d3 =&d1; //derived class pointer to derived object
    baseone* b3 =&d2; //baseone class pointer to derived object
    
    b2->a=67;
    b2->print();
    d3->a=25;
    d3->m=12;
    d3->print();
    d3->baseone::print();
    b3->a=5;
    b3->print();
    cout<<endl;
    // b3->m =40; //is not valid

    //virtual functions
    derive d;
    basetwo* b= &d;

    d.a=1;
    d.m=4;
    b->print();
    b->get();

    return 0;
}