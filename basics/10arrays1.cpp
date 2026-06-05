#include<iostream>
using namespace std;

int main(){
    //size is not mentioned but it take as no. of inputs
    int arr1[]={1,2,3};
    for(int i=0; i<3; i++){
        cout<<arr1[i]<<"\t";
    }
    cout<<"\n";

    //size is mentioned but inputs are not given so it take them as 0
    int arr2[10]={};
    for(int i=0; i<10; i++){
        cout<<arr2[i]<<"\t";
    }
    cout<<"\n";

    /*size is not mentioned and we asked to print more than given inputs 
     so it give random variables*/
    int arr3[]={1,2,3};
    for(int i=0; i<9; i++){
        cout<<arr3[i]<<"\t";
    }
    cout<<"\n";

    //we have to mention size of array when we are giving inputs in terminal
    int arr4[5];
    for(int i=0; i<5;i++){
        cin>>arr4[i];
        cout<<arr4[i]<<"\t";
    }
    return 0;
}