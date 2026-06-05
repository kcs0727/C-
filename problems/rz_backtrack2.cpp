#include<iostream>
using namespace std;
//BACKTRACKING PROBLEM: n queen in n*n chess board

/*there are n queens placed in n*n chess board such that 
  no queen attacks other queen (horizantally vertically diogonally)
  there is only one possible way. find it  */

bool issafe(int *a,int i,int j,int n){
  //no need to check horizantally 
  //checking vertically
  for(int row=0; row<i; row++){
    if(*(a+row*n+j)==1) return false;
  }

  int row=i;
  int col=j;
  //checking diogonally
  while(row>=0 && col>=0){
    if(*(a+row*n+col)==1) return false;
    row--;
    col--;
  }

  row=i;
  col=j;
  while(row>=0 && col<n){
    if(*(a+row*n+col)==1) return false;
    row--;
    col++;
  }

  return true;
}

bool nqueen(int *a, int i, int n){

  if(i==n){
    return true;
  }
   
  for(int col=0; col<n; col++){
    if(issafe(a,i,col,n)){

      *(a+i*n+col)=1;

      if(nqueen(a,i+1,n)){
        return true;
      }

      *(a+i*n+col)=0;//backtracing
    }
  }
  return false;
}


int main(){

  int n;
  cin>>n;
  int arr[n][n];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      arr[i][j]=0;
    }
  }

  nqueen(*arr,0,n);

  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      cout<<arr[i][j]<<" ";
    }
    cout<<endl;
  }

  return 0;
}