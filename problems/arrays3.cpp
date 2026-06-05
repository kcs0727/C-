#include<iostream>
using namespace std;

int main(){
    //prefix sum problems
    int arr[5];
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    
    int sum =arr[0];
    for(int i=0;i<5;i++){
        if(i>0){
            sum+=arr[i];
            arr[i]=sum;
            cout<<arr[i]<<" ";
        }
        else{
            cout<<arr[0]<<" ";
        }
    }
    return 0;
}