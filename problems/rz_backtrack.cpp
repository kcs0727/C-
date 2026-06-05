#include<iostream>
using namespace std;
//BACKTRACKING PROBLEM: rat in a maze

/*given an maze(2D array) of n*n where some boxes are blocked(0) and unblocked(1)
  rat have to start from 1*1 to n*n. there is only one possible way 
  we have to find the way and given another 2D array showing the way(1) */

bool ratinmaze(int* a,int i, int j, int n,int* r){
    if(i==n-1 && j==n){
        *(r+i*n+j)=1; //it is like r[i][j]=1 where n is no of columns
        return true;
    }

    if(i<n && j<n && *(a+i*n+j)==1){
        *(r+i*n+j)=1;
        if(ratinmaze(a, i+1,j,n,r)){
            return true;
        }
        if(ratinmaze(a,i,j+1,n,r)){
            return true;
        }
        *(r+i*n+j)=0; //backtracking 
        return false; //giving false and warning to go in another way
    }

    return false;
}

int main(){
    int n;
    cin>>n;
    int arr[n][n];
    int result[n][n];

    cout<<"give boxes as blocked(0) or unblocked(1) : ";
    for(int i=0; i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;

    for(int i=0; i<n; i++){
        for(int j=0;j<n;j++){
           result[i][j]=0;
        } 
    }
    
    ratinmaze(*arr,0,0,n,*result);

    for(int i=0; i<n; i++){
        for(int j=0;j<n;j++){
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}