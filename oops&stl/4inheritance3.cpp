#include<bits/stdc++.h>
using namespace std;
//MODES OF INHERITANCE

class parent{
protected:
    int b;
private:
    int c;
public:
    int a;
    void modify(int x){
        c=x;
    }
    void print(){
        cout<<"private variable c= "<<c<<endl;
    }
};

class child1: public parent{
    //a will be public
    //b will be protected
    //c will be not inherited
public:
    void modifythis(int y){
        cout<<"it is like calling base class funtion in derived class"<<endl;
        modify(y);
    }
};

class child2: protected parent{
    //a will be protected
    //b will be protected
    //c will be not inherited
};

class child3: private parent{
    //a will be private
    //b will be private
    //c will be not inherited
};
int main(){
    
    cout<<"accessing public properties: "<<endl;
    child1 obj1;
    obj1.a=5;
    cout<<obj1.a<<endl;

    cout<<"accessing private properties: "<<endl;
    child1 obj2;
    obj2.modifythis(80);
    obj2.print();
    obj2.modify(100);
    obj2.print();

    return 0;
}