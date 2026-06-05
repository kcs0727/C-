#include<bits/stdc++.h>
using namespace std;

//DECLARING CLASS NAME CALLED FRUIT

class fruit{ 
    public:
    //data members:
    string name;
    string colour;
    int cost;
    int quantity;
    //inside member funtion
    int totcost(){
        return cost*quantity;
    }
    //outside member function
    void print();
};

void fruit::print(){
    cout<<" -total cost of "<<name<<" is: "<<cost<<"*"<<quantity<<" = ";
}

//DECLARING OBJECTS ALONG WITH CLASS

class company{
public:
    int rank;
} tata,samsung;


//ENCAPSULATION AND ABSTRACTION

class employee{
    int idno;
    string name;
    //above data members can't be access directly

    public:
    void set(int a,string s){
        idno=a;
        name=s;
    }
    void display(){
        cout<<"employee name is "<<name<<endl;
        cout<<"his/her id is "<<idno<<endl;
    }
};

int main(){

    //method 1
    fruit banana;    
    banana.name="Banana";
    banana.colour="Yellow";
    banana.cost=9;
    banana.quantity=12;

    cout<<banana.name<<" is "<<banana.colour<<" in colour"<<endl;
    banana.print();
    cout<<banana.totcost()<<endl;

    //method 2
    fruit* apple= new fruit();
    apple->name="Apple";
    apple->colour="Red";
    apple->cost=25;
    apple->quantity=6;

    cout<<apple->name<<" is "<<apple->colour<<" in colour"<<endl;
    apple->print();
    cout<<apple->totcost()<<endl;
    cout<<endl;

    //objects are declared intially
    tata.rank=5;
    samsung.rank=10;
    cout<<tata.rank<<" "<<samsung.rank<<endl;
    cout<<endl;

    //accessing private data by public funtions
    employee e1;
    e1.set(114,"chandu");
    e1.display();

    return 0;
}