#include<iostream>
using namespace std;

int main(){
    //2D arrays
    //we can skip no of rows
    int a[2][3]={1,2,3,4,5,6};
    int b[2][3]={1,2,3,4};
    int c[2][3]={{1,2},{4,5,6}};
    int d[2][3];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cin>>d[i][j];
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
             cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<endl;

    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
             cout<<b[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<endl;

    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
             cout<<c[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<endl;

    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
             cout<<d[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<endl;
   

    return 0;
}