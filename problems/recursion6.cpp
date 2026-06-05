#include<iostream>
using namespace std;
//combinations: no of ways

int noofways(int i, int j, int m, int n){
    if(i==m && j==n) return 1;
    if (i>m || j>n) return 0;
    return noofways(i+1,j,m,n) /*vertical step*/ + noofways(i,j+1,m,n) /*horizantal step*/;
}

int tailing(int n){
    if(n==0 || n==1 || n==2) return n;
    return tailing(n-1) /*vertical*/ + tailing(n-2) /*horizantal*/ ;
}

int friends(int m){
    if(m==0 ||m==1 ||m==2) return m;
    return friends(m-1) /*remain single*/ + friends(m-2)*(m-1) /*pair with other friend*/;
}

int main(){
    
    //finding no of ways to reach x*y box from 1*1 box in x*y rectangular box
    int x,y;
    cout<<"rectangular box dimensions: ";
    cin>>x>>y;
    cout<<noofways(1,1,x,y)<<endl;

    //no of ways to fix 2*1 tails in 2*n board (horizantally and vertical)
    int n;
    cout<<"no of columns in 2*n board: ";
    cin>>n;
    cout<<tailing(n)<<endl;

    //no of ways m friends can setip in which
    //m th friend can remain single or paired with any other m-1 friend
    int m;
    cout<<"no of friends: ";
    cin>>m;
    cout<<friends(m)<<endl;

    return 0;
}