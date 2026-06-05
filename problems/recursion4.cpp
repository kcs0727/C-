#include<iostream>
#include<vector>
#include<string>
using namespace std;

//ADVANCED PROBLEMS

void sum_subsets(int a[],int i,int n,int sum,vector<int> &result){
    if(i==n){
        result.push_back(sum); //sum of each subset is added to elements of result
        return;
    }

    sum_subsets(a,i+1,n,sum,result); //i th element is not added to sum
    sum_subsets(a,i+1,n,sum+a[i],result); //i th element is added to sum
}

void subsequence(string s,int i,string sum,vector<string> &final){
    if(i==s.length()){
        final.push_back(sum); 
        return;
    }
    /*my own code : base case (no need to use vector)
        if(i==s.length()){
           cout<<sum<<" "; 
            return;
        } 
    similarly we can use the same for above sum_subsets function*/

    subsequence(s,i+1,sum+s[i],final); 
    subsequence(s,i+1,sum,final); 
}


int main(){

    //finding sum of elements of each subset
    int n;
    cin>>n;
    int arr[n];
    vector<int> result;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    sum_subsets(arr,0,n,0,result);
    for(int ele: result){
        cout<<ele<<" ";
    }
    cout<<endl;

    //finding all subsequences (substrings) of given string
    string str;
    cin>>str;
    vector<string> final;
    subsequence(str,0,"",final);
    for(string ele: final){
        cout<<ele<<" ";
    }
    cout<<endl;
    
   
    return 0;
}