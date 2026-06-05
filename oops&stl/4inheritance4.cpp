#include<bits/stdc++.h>
using namespace std;
//TYPES OF INHERITANCE

class parent1{
public:
    parent1(){
        cout<<"i am parent1"<<endl;
    }
};

class parent2{
public:
    parent2(){
        cout<<"i am parent2"<<endl;
    }
};

class child1: public parent1{
public:
    child1(){
        cout<<"i am child1- single inheritance from parent 1"<<endl;
    }
};

class child2: public parent1{
public:
    child2(){
        cout<<"i am child2- child 1,2 are hierarchial inheritance form parent1"<<endl;
    }
};

class child3: public parent1, public parent2 {
public:
    child3(){
        cout<<"i am child3- multiple inheritance from parent1,2"<<endl;
    }
};

class grandchild1: public child1{
public:
    grandchild1(){
        cout<<"i am grandchild1- multilevel inheritance from child1,parent1"<<endl;
    }
};

class hybrid{
public:
    hybrid(){
        cout<<"combination of multiple and hierarchial inheritance gives hybrid"<<endl;
    }
};

int main(){
    
    // parent1 obj1;
    // parent2 obj2;
    cout<<"SINGLE INHERITANCE: "<<endl;
    child1 obj3;
    cout<<endl;

    cout<<"MULTI LEVEL INHERITANCE: "<<endl;
    grandchild1 obj6;
    cout<<endl;

    cout<<"MULTIPLE INHERITANCE: "<<endl;
    child3 obj5;
    cout<<endl;

    cout<<"HEIRARCHIAL INHERITANCE: "<<endl;
    child2 obj4;
    cout<<endl;

    cout<<"HYBRID INHERITANCE: "<<endl;
    hybrid obj7;
    cout<<endl;

    return 0;
}