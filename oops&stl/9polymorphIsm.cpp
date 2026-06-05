#include<bits/stdc++.h>
using namespace std;
//COMPILE TIME POLYMORPHISM

class complexs{
public:
    int real;
    int img;

    //1.function & constructor overloading
    complexs(){
        cout<<"enter real and img numbers: ";
    }

    complexs(int x,int y){
        real=x;
        img=y;
    }

    int sum(int x,int y){
        return x+y;
    }
    int sum(int x,int y,int z){
        return x+y+z;
    }
    float sum(float x){
        return x+10;
    }

    //2.operator overloading
    //this function acts on left obj of operator i.e. c1
    //argument passed is right obj of operator i.e. rhs=c2
    //return ans object properties to c3 
    complexs operator+ (complexs &rhs){
        complexs ans(0,0);
        ans.real=real+rhs.real;
        ans.img=img+rhs.img;
        return ans;
    }

    friend ostream& operator<< (ostream& out,complexs &c);
    friend istream& operator>> (istream& in,complexs &c);

    //passing objects as arguments -not in this concept
    void getcomplex(complexs c1,complexs c2){
        real=c1.real+c2.real;
        img=c1.img+c2.img;
    }
};


ostream& operator<< (ostream& out,complexs &c){
        out << c.real<<"+i"<<c.img;
        return out;
    }
istream& operator>> (istream& in,complexs &c){
        in >>c.real;
        in >>c.img;
        return in;
    }

int main(){
    
    complexs c1(1,2);
    complexs c2(3,4);

    cout<<c1.sum(8,9)<<endl;
    cout<<c1.sum(4,5,6)<<endl;
    cout<<c1.sum(5.5)<<endl;

    complexs c3=c1+c2;
    cout<<c3<<endl;

    complexs c4;
    cin>>c4;
    cout<<c4<<endl;
    c4.getcomplex(c1,c2);
    cout<<c4<<endl;

    return 0;
}