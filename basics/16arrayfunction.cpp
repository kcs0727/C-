#include<iostream>
using namespace std;
//passing 1D array to functions

/*passing arrays to functions is like passing 1st element address 
  to function and formal  parameters are like pointers
  i.e.. (arr[] ~ *arr) and (arr[i] ~ *arr+i) */

void a1(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void b1(int* arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void c1(int* arr, int n){
    for(int i=0;i<n;i++){
        cout<<*(arr+i)<<" ";
    }
    cout<<endl;
}

void d1(int (&arr)[5], int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    
    int array[5]={1,2,3,4,5};
    a1(array, 5);
    b1(array, 5);
    c1(array, 5);
    d1(array, 5);

    return 0;
}