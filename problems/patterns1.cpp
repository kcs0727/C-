#include<iostream>
using namespace std;

int main(){

    //rectangula pattern
    int n,m;
    cin>>n>>m; 
    for(int i=1; i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;

    //hallow rectangle pattern
    for(int i=1; i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==1||i==n||j==1||j==m){
                cout<<"*";
            }
            else{cout<<" ";}
        }
        cout<<endl;
    }
    cout<<endl;

    //numerical rectangular pattern
    for(int i=1; i<=n; i++){
        for(int j=i; j<=n; j++){
            cout<<j;
        }
        for(int j=1; j<i;j++){
            cout<<j;
        }
        cout<<endl;
    } 
    cout<<endl;

    for(int i=0;i<=n;i++){
        for (int j=1;j<=m;j++){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}