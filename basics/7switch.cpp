#include<iostream>
using namespace std;

//control statements : switch case

int main(){
    int age;
    cin>>age;
    switch(age){
        case 14:
        cout<<"now you are out of childhood";
        break;
        case 16: 
        cout<<"you  are a semi major";
        break;
        case 18: 
        cout<<"you are a major now";
        break;
        case 60:
        cout<<"you entered into retire age";
        break;
        default: 
        cout<<"sorry no data";
        break;
    }
    return 0;
}