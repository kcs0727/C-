#include<bits/stdc++.h>
using namespace std;

//FRIEND FUNCTIONS AND CLASSES
/*this can declare in private or public part of a funtion
  friend funtion: another function can access private data of this class
  friend class: another class can access private data of this class*/

class Complex{
    int a, b;
    //friend function
    friend Complex sumComplex(Complex o1, Complex o2);
    //friend class
    friend class add;
public:
    void setNumber(int n1, int n2){
        a = n1;
        b = n2;
    }
    void printNumber(){
        cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
    }
};

//friend funtion
Complex sumComplex(Complex o1, Complex o2){
    Complex o3;
    o3.setNumber((o1.a + o2.a), (o1.b+o2.b))
    ;
    return o3;
}

//friend class
class add{
public:
    int real(Complex o1,Complex o2){
        return o1.a+o2.a;
    }
    int img(Complex o1,Complex o2){
        return o1.b+o2.b;
    }
};


int main(){
    Complex c1, c2, sum1,sum2;
    c1.setNumber(1, 4);
    c1.printNumber();

    c2.setNumber(5, 8);
    c2.printNumber();

    sum1 = sumComplex(c1, c2);
    sum1.printNumber();

    add res;
    int real=res.real(c1,c2);
    int img=res.img(c1,c2);
    cout<<"real sum of complex: "<<real<<endl;
    cout<<"imag sum of complex: "<<img<<endl;

    return 0;
}