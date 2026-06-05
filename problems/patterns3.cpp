#include<iostream>
using namespace std;

int main(){
    
    //upward pyramid
    int n;
    cin>>n;
    //int m;
    //m=2*n-1;
    // my own code
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         if(j<=n-i || j>=n+i){
    //             cout<<" ";
    //         }
    //         else{
    //             cout<<"*";
    //         }
    //     }
    //     cout<<endl;
    // }
    for(int i=1; i<=n;i++){
        for(int j=1; j<=(n-i); j++){
            cout<<" ";
        }
        for(int j=1; j<=(2*i-1);j++){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;

    //inverted pyramid
    for(int i=n; i>0;i--){
        for(int j=1; j<=(n-i); j++){
            cout<<" ";
        }
        for(int j=1;j<=(2*i-1); j++){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;

    return 0;
}