#include<iostream>
using namespace std;

int main(){
    
    //starting and ending index of a subarray whose sum is fixed number
    //this code giving subarray as 4,5 for targetsum 5 in addition to 9. this is the fault i observed

    int n,targetsum;
    cin>>n>>targetsum;
    int arr[n];
    for(int i=0; i<n;i++){
        cin>>arr[i];
    }

    int st,en;
    int flag=0;
    int sum=0;

    for(int i=0; i<n; i++){
        sum = arr[i];
        int j=i+1;
        while(j<n && sum<targetsum){
           
            sum+=arr[j];
            st=i;
            en=j;
            j++;
        }
        if (sum==targetsum){
            cout<<"subarray is from "<<st<<" to "<<en<<"  and  ";
            cout<<"required subarray is ";
            for(int k=st; k<=en; k++){
                cout<<arr[k]<<" ";
            }
            cout<<endl;
            flag=1;
        }
       
    }

    if(flag==0){
        cout<<"no subarray exists"<<endl;
    }

    return 0;
}