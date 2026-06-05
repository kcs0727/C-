#include<iostream>
using namespace std;

union student{
    int regno;
    float cgp;
    char grade;
};

typedef union employe{  //here we use a shortcut typedef-ep to make code easy
    int id;
    double salary;
    char rating;
}emp;


int main(){

    union student chandu;
    chandu.cgp=8.04;

    union student chandra;
    chandra.regno = 114;

    union student chandrayan;
    chandrayan.grade ='c';  

    emp sekhar;     
    sekhar.id =2;

    emp kambala;
    kambala.rating ='b';
   
    cout<<chandu.cgp<<endl;
    cout<<chandra.regno<<endl;
    cout<<chandrayan.grade<<endl;
    
    cout<<sekhar.id<<endl;
    
    cout<<kambala.rating<<endl;
    
    return 0;
}