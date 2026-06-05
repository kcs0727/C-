#include<iostream>
using namespace std;

int main(){

    int a[3][3], b[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>a[i][j];
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>b[i][j];
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    //addition of matrices
    int add[3][3];
    cout<<"addition of matrices: \n";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            add[i][j]=a[i][j]+b[i][j];
            cout<<add[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    //transpose of matrices
    int transpose[3][3];
    cout<<"transpose matrix of a: \n";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            transpose[i][j]=a[j][i];
            cout<<transpose[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    //multiplication of matrices
    int multiply[3][3];
    cout<<"multiplication of matrices: \n";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            int sum=0;
            for(int k=0;k<3;k++){
                sum+=a[i][k]*b[k][j];
            }
            multiply[i][j]=sum;
            cout<<multiply[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    //print elements of b matrix in anti diagonal wise
    for(int k=0;k<=4;k++){
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(i+j==k){
                cout<<b[i][j]<<" ";
                }
            }
        }
        cout<<endl;
    }
    cout<<endl;

    return 0;
}