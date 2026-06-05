#include<iostream>
using namespace std;

int main(){

    //array that contains charaters data type
    //array size may or may not declared

    char arr1[20]="chandu";
    cout<<arr1<<endl; 

    char arr2[]="chandu";
    cout<<arr2<<endl;
    
    int n;
    cin>>n;
    char arr3[n+1]="chandu";
    cout<<arr3<<endl; 

    char arr4[20];
    cin>>arr4;
    cout<<arr4<<endl;

    cout<<arr1[0]<<endl;
    cout<<arr2[1]<<endl;
    cout<<arr3[5]<<endl;
    cout<<arr4[7]<<endl;

    return 0;
}

