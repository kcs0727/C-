#include<iostream>
using namespace std;

int kcs(int a ,int b){
    int c= a*b+b-a;
    return c;//here we get c in place of kcs() where we use this function
}

void v(){
    cout<<"very bad";//here we are printing in function output so no need to write return
}

int main(){
    int n,m;
    cin>>n>>m;
    cout<<kcs(n,m)<<endl;
    v();
    
    return 0;
}