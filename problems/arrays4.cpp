#include<iostream>
using namespace std;

int main(){
    // finding first repeating elemet index number in an array

    //METHOD 1 - my own
    int arr[7];
    for(int i=0;i<7;i++){
        cin>>arr[i];
    }

    int flag=0;
    for(int i=0;i<7;i++){
        for(int j=i+1;j<7;j++){
            if(arr[i]==arr[j]){
                cout<<"method1- first repeating element index is "<<i<<endl;
                flag=1;
                break;
            }
        }
        if(flag==1){
            break;
        }
    }    


    //METHOD 2 - by using 2nd array of size 1e6
    const int N = 1000;
    int indexarr[N];
    for(int i=0; i<N; i++){
        indexarr[i]= -1;
    }

    int minindex= INT16_MAX;

    for(int i=0;i<7;i++){
        if(indexarr[arr[i]]==-1){
            indexarr[arr[i]]=i;
        }
        else{
            minindex=min(indexarr[arr[i]],minindex);
        }
    }

    cout<<"method2- first repeating element index is "<<minindex<<endl;

    return 0;
}