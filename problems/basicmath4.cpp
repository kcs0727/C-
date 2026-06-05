#include<iostream>
using namespace std;

int fact(int m){
    int factorial=1;
    for(int i=1;i<=m;i++){
        factorial*=i;
    }
    return factorial;
}


void Pascal(int n){ 
    int c[n+1][n+1]={{0}}; 
    
    for(int i=0;i<=n;i++){
        c[i][0]=c[i][i]=1;
        for(int j=1;j<=i/2;j++){
            int icj= c[i-1][j-1]+ c[i-1][j];
            c[i][j]=c[i][i-j]=icj;
        }
    }
}

int main(){

    //fibnenacci series upto n terms
    int n;
    cin>>n;
    int t1=0;
    int t2=1;

    for(int i=1;i<=n; i++){
        cout<<t1<<" ";
        int next= t1+t2;
        t1=t2;
        t2=next;
    }
    cout<<endl;

    // ncr binary coefficient
    int n,r ;
    cin>>n>>r;
    int ncr= fact(n)/(fact(r)*fact(n-r));
    cout<<ncr<<endl;

    /*pascal triangle
    1
    1 1
    1 2 1
    1 3 3 1
    1 4 6 4 1*/

    int a; //rows= columns= a
    cin>>a;
    for(int i=0;i<a;i++){
        for(int j=0;j<=i;j++){
            cout<<fact(i)/(fact(j)*fact(i-j))<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;

    //pythagorean triplet
    int a,b,c;
    cin>>a>>b>>c;

    if((a*a==b*b+c*c)||(b*b==a*a+c*c)||(c*c==a*a+b*b)){
        cout<<"it is a pythagorean triplet"<<endl;
    }
    else{
        cout<<"it is not a pythagorean triplet"<<endl;
    }

    return 0;
}