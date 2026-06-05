#include<bits/stdc++.h>
using namespace std;
//AMBIGUITY AND VIRTUAL BASE CLASS (IN MULTIPLE INHERITANCE)
/*same datamembers from different functions are inherited
  to a function,it shows ambiguity. to avoid this we use scope
  resolution operator. In hierarchial and multiple inheritance
  case, we use virtual base class.*/

class parent{
public:
    int a;
    //this data member pass twice to "derive" class
    //so we make it virtual class
};

class base1: public virtual parent{
public:
    void print(){
        cout<<"hi prends"<<endl;
    }
};

class base2: public virtual parent{
public:
    void print(){
        cout<<"hi prends. how r u"<<endl;
    }
};

class derive: public base1,public base2{
public:
    void print(){
        //here abiguity creates 
        base2 :: print();
    }
};

int main(){
    
    base1 b1;
    base2 b2;
    derive d;

    cout<<"solving ambiguity:"<<endl;
    b1.print();
    b2.print();
    d.print();
    d.base1::print(); //we can also solve ambiguity like this

    cout<<"virtual base class:"<<endl;
    d.base2::a=5;
    cout<<d.parent::a<<endl;
    cout<<d.base1::a<<endl;
    cout<<d.a<<endl;
    
    return 0;
}