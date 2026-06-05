#include<iostream>
using namespace std;

//control statements : if else, nested if along with logical operators

int main(){
    int age;
    cin>>age;
    if((age<18) && (age>=1)){
        cout<<"pillodivi ra nuvvu";
    }
    else if (age==18){
        cout<<"i dont know what to say";
    }
    else if ((age>18)&&(age<=60)){
        cout<<"u are a major";
    }
    else if (((age<1)&&(age>=0))||((age>60)&&(age<=100))){
        cout<<"anni musukoni intlo kurcho";
    }
    else{
        cout<<"enter the correct age ";
    }
    return 0;
}