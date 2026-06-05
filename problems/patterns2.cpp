#include<iostream>
using namespace std;

int main(){

     //triangle pattern
    int n;
    cin>>n;
    for(int i=1; i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    } 
    cout<<endl;

    //reverse triangle
    for(int i=n; i>0;i--){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    } 
    cout<<endl;

    //reverse triangle
     for(int i=1; i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j<i){
                cout<<" ";
            }
            else{
                cout<<"*";
            }
        }
        cout<<endl;
    } 
    cout<<endl;

    return 0;
}