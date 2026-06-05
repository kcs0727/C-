#include<iostream>
using namespace std;
//pointers in 2D  array

int main(){
    int arr[][3]={{1,2,3},{4,5,6},{7,8,9}};

    //int* p=arr is not valid in 2D arrays
    //but we can give int* p=*arr 
    int* p1= arr[0];
    int* p2= arr[1];
    int* p3= arr[2];

    cout<<"\nconcept used in 1D array pointer "<<endl;
    cout<<p1<<" = "<<&arr[0][0]<<endl;
    cout<<p2<<" = "<<&arr[1][0]<<endl;
    cout<<p3<<" = "<<&arr[2][0]<<endl;

    cout<<*p1<<" = "<<*(arr[0])<<endl;
    cout<<*p2<<" = "<<*(arr[1])<<endl;
    cout<<*p3<<" = "<<*(arr[2])<<endl;

    p1++; p2++; p3++;
    cout<<p1<<" = "<<&arr[0][1]<<" = "<<arr[0]+1<<endl;
    cout<<p2<<" = "<<&arr[1][1]<<" = "<<arr[1]+1<<endl;
    cout<<p3<<" = "<<&arr[2][1]<<" = "<<arr[2]+1<<endl;
    
    cout<<"\nconcept to know in 2D array pointer "<<endl;
    int* p= *arr;
    cout<<arr<<" "<<&arr<<" "<<p<<" "<<arr[0]<<endl;
    cout<<arr+1<<" "<<*(arr+1)<<" "<<arr[1]<<endl;
    cout<<arr+1<<" != "<<*arr+1<<" = "<<&arr+1<<" = "<<&arr[0][1]<<endl;
    
    cout<<"\nprint all elements of 2D array: "<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<"="<<*(*(arr+i)+j)<<"="<<*(*arr+i*3+j)<<"="<<*(p+i*3+j)<<"  ";
        }
        cout<<endl;
    }

    return 0;
}