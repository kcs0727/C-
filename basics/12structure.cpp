#include<iostream>
using namespace std;

struct student{
    int regno;
    float cgp;
    char grade;
};

typedef struct employe{  //here we use a shortcut typedef-ep to make code easy
    int id;
    double salary;
    char rating;
}ep;
//not only ep we use any other word that you want to access this structure with 

int main(){
    struct student chandu;
    chandu.regno =10;
    chandu.cgp=8.04;
    chandu.grade='b';

    ep sekhar;      //here we using ep instead of struct employee
    sekhar.id =2;
    sekhar.rating ='a';
    sekhar.salary =15000.82;

    ep kambala;
    kambala.id =3;
    kambala.rating ='b';
    kambala.salary= 90000;

    //like wise we can write more data of same structue by using diff names or variable
    
    cout<<chandu.cgp<<endl;
    cout<<chandu.regno<<endl;
    cout<<chandu.grade<<endl;

    cout<<sekhar.id<<endl;
    cout<<sekhar.rating<<endl;
    cout<<sekhar.salary<<endl;

    cout<<kambala.id<<endl;
    cout<<kambala.rating<<endl;
    cout<<kambala.salary<<endl;

    
    return 0;
}