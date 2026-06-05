#include<iostream>
using namespace std;

int main(){
    //no of pairs whose sum is some constant
    int arr[5];
    int targetsum;
    int pairs=0;

    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    cin>>targetsum;

    for(int i=0;i<5;i++){
        for(int j=i+1;j<5;j++){
            if(arr[i]+arr[j]==targetsum){
                pairs++;
            }
        }
    }
    cout<<pairs;

    //for triplet we create another loop inside j like (int k=j+1;k<5;k++)

    return 0;
}