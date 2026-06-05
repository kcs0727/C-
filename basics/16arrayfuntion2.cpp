#include<iostream>
using namespace std;
//passing 2D arrays to funtions

/*2D arrays are passed to functions by its 1st element address
  i.e.. ( arr[i][j] ~ *arr+columns*i+j )
  we have to mention atleast columns while declaring formal parameters
  becoz the pointer should enter next row after certain no of columns*/

void a1(int arr[3][2]){
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

void b1(int arr[][2], int r){
    for(int i=0;i<r;i++){
        for(int j=0;j<2;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

const int m=3,n=2;
void c1(int arr[m][n]){
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

void d1(int *arr,int r, int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<*(arr+i*c+j)<<" ";
        }
        cout<<endl;
    }
}

int main(){

    int array[3][2]={{1,2},{3,4},{5,6}};
    
    a1(array);
    b1(array,3);
    c1(array);
    d1(*array,3,2);

    return 0;
}