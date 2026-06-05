#include<iostream>
using namespace std;

/*frog jump from  stone 1 to stone n .Each stone has a height of a[i]
  frog at i th stone can jump on i+1 or i+2 stone
  each jump cost is a[j]-a[i] where j is stone on which frog jumps
  find the best way so that it takes less cost for frog */

int cost(int a[],int i, int n){
    if (i==n-1) return 0;
    if(i==n-2) return abs(a[i+1]-a[i]);
    return min( cost(a,i+1,n)+abs(a[i+1]-a[i]), cost(a,i+2,n)+abs(a[i+2]-a[i]));
}
    
/*there are n items having their weight w[i] and value v[i]
  we have to add these items in a kitbag of capacity 'c'
  total weight of added items must be less than or equal to capacity
  then return maximum total value of items in kitbag*/

int value(int w[],int v[],int i, int n,int c){
    if(i==n) return 0;
    if(c-w[i]<0) return value(w,v,i+1,n,c);
    return max ( value(w,v,i+1,n,c-w[i])+v[i], value(w,v,i+1,n,c));
}

int main(){
    //frog jump problem
    int n;
    cin>>n;
    int arr[n];
    cout<<"heights of each stone are: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"minimum cost takes to reach from 1 to n stone is: "<<cost(arr,0,n)<<endl;
    
    //weight and value problem
    int weight[n];
    int valu[n];
    int capaciti;
    cout<<"enter wieghts of n items (30,20,10): ";
    for(int i=0;i<n;i++){
        cin>>weight[i];
    }
    cout<<"enter values of n items (100,50,150): ";
    for(int i=0;i<n;i++){
        cin>>valu[i];
    }
    cout<<"enter capacity of kitbag (50): ";
    cin>>capaciti;
    cout<<"maximum value of items in kitbag is: "<<value(weight,valu,0,n,capaciti)<<endl;


    return 0;
}