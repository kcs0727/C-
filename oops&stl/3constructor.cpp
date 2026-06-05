#include<bits/stdc++.h>
using namespace std;
//TYPES OF CONSTRUCTORS AND CONSTRUCTOR OVERLOADING

class mobile{
    public:
    string company;
    int cost;

    //default constructor- by just declaring object, it follows default instructions 
    mobile(){
        cout<<"this is dafault constructer "<<endl;
        company="realme";
        cin>>cost;
    }

    //parameterised constructor- shortcut to assign object data members
    mobile(string x,int y){
        cout<<"this is parameterised constructer "<<endl;
        company=x;
        cost=y;
    }
    //constructor overloading
    mobile(int y){ 
        cout<<"this is parameterised constructor with one parameter"<<endl;
        cost =y;
    }

    //copy constructor- copying one object values to this object
    mobile(mobile& m){
        cout<<"this is copy constructer "<<endl;
        company=m.company+" galaxy";
        cost=m.cost+10000;
    }

    //destructor- when object manually deleted or at end of program, destructor called
    ~mobile(){
        cout<<"one object is deleted so destructor called"<<endl;
    }

};

int main(){

    //default constructor
    mobile m1;
    cout<<m1.company<<" "<<m1.cost<<endl;

    mobile *m0=new mobile;
    cout<<m0->company<<" "<<m0->cost<<endl;
    delete m0;
    cout<<endl;
    //we can delete object manually only in this method

    //parameterized constructor
    mobile m2("samsung",14000);
    cout<<m2.company<<" "<<m2.cost<<endl<<endl;
    mobile m3(20000);
    cout<<m3.cost<<endl<<endl;

    //copy constructor 
    mobile m4(m2);
    cout<<m4.company<<" "<<m4.cost<<endl<<endl;
    mobile m5=m2;
    cout<<m5.company<<" "<<m5.cost<<endl<<endl;

    //destructor-automatically called

    return 0;
}