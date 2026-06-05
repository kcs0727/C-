#include<bits/stdc++.h>
using namespace std;
/*1. create two classes describing simple and scientific calculator
  in which you take inputs and perform operations and give output
  2. then create a hybrid calculator class which is inherited from 
  simple and scientific and perform all operations*/

class simple{
    int a,b;
public:
    void getsimple(){
        cout<<"enter two input values for simple calculator: ";
        cin>>a>>b;
    }
    void performsimple(){
        cout<<"value of a+b is: "<<a+b<<endl;
        cout<<"value of a-b is: "<<a-b<<endl;
        cout<<"value of a*b is: "<<a*b<<endl;
        cout<<"value of a/b is: "<<a/b<<endl;
    }
};

class scientifics{
    int a;
public:
    void getscientifics(){
        cout<<"enter input for scientific calculator: ";
        cin>>a;
    }
    void performscientifics(){
        cout<<"value of sin(a): "<<sin(a)<<endl;
        cout<<"value of a^2: "<<pow(a,2)<<endl;
        cout<<"value of tan(a): "<<tan(a)<<endl;
        cout<<"value of e^a: "<<exp(a)<<endl;
    }
};

class hybrid: public simple,public scientifics{
public:
    void performhybrid(){
        performsimple();
        performscientifics();
    }
};

int main(){
    //simple
    simple calci1;
    calci1.getsimple();
    calci1.performsimple();
    cout<<endl;

    //scientific
    scientifics calci2;
    calci2.getscientifics();
    calci2.performscientifics();
    cout<<endl;

    //hybrid
    hybrid claci3;
    claci3.getsimple();
    claci3.getscientifics();
    claci3.performhybrid();

    return 0;
}