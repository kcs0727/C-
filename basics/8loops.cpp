#include<iostream>
using namespace std;

int main(){

    //for loop
    
    for(int i=0;i<=50 ;i++){ //to get infinte loop leave the condition part empty
        cout<<i<<endl;
    }
    cout<<endl;

    //while loop
    int i=0;
    while(i<=50){
        cout<<i<<endl; //here i value is independent on above for loop because we decalare i in the for loop itself
        i++;
    }
    cout<<endl;

    //do while loop
    do{
       cout<<i<<endl; //here already i value reaches 51 because of while loop 
       i++;           //since it is dowhile loop first it prints 51 and then check the condition
    }while(i<=50);


    return 0;
}

