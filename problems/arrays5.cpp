#include<iostream>
using namespace std;

int main(){
    //first missing smallest positive integer in given array

    int arr[8];
    for(int i=0; i<8; i++){
        cin>>arr[i];
    }

    int flag=1;
    const int N= 1000;
    for(int i=1; i<N;i++){
        for(int j=0; j<8;j++){
            if(arr[j]==i){
                flag=1;
                break;
            }
            else{
                flag=0;
            }
        }
        
        if(flag==0){
            cout<<"first smallest missing positive number is "<<i<<endl;
            break;
        }
    }

    return 0;
}