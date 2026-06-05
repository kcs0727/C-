#include<bits/stdc++.h>
using namespace std;
//TEMPLATES IN CLASSES
//data types of data members can be changed by using templates
//data types of arguments in member functions can also decided by templates

template <class t=int> //by default it is int
class print{
    t a;
    t* arr;
public:
    print(t x){
        a=x;
        arr=new t[5];//array 
        for(int i=0;i<5;i++){arr[i]=0;}
    }
    //inside member function
    void display1(){
        cout<<a<<endl;
        for(int i=0;i<5;i++){cout<<arr[i]<<" ";}
        cout<<endl;
    }
    //outside member function
    void display2();
};

template<class t>
void print<t> ::display2(){
    cout<<a<<endl;
}


template<class t1=int,class t2=float,class t3=char>
class details{
    t1 a;
    t2 b;
    t3 c;
public:
    details(t1 x,t2 y,t3 z){
        a=x;
        b=y;
        c=z;
    }
    void display(){
        cout<<a<<" "<<b<<" "<<c<<" "<<endl;
    }
};


int main(){

    print<> obj1(5); //similar to print<int> obj1(5)
    obj1.display1();
    obj1.display2();

    print<char> obj2('q');
    obj2.display1();
    obj2.display2();

    print <float> obj3(6.31);
    obj3.display1();
    obj3.display2();

    details<> o1(4,1.2,'m');
    o1.display();

    details<int,int,int> o2(7,8,9);
    o2.display();

    details<float,char> o3(5.6,'n','a');
    o3.display();

    return 0;
}