#include<iostream>
using namespace std;
//recursion for arrays and strings

void print(int a[],int idx,int n){
    if(idx==n) return;
    cout<<a[idx]<<" ";
    print(a,idx+1,n);
}

void print_reverse(int a[],int idx){ //this function is by own 
    if(idx<0) return;
    cout<<a[idx]<<" ";  //if we reverse this and below line we get staight array instead of reverse
    print_reverse(a,idx-1);
}

int maxarray(int a[],int idx, int n){
    if(idx==n-1) return a[idx];
    return max(a[idx],maxarray(a,idx+1,n));
}

int sumarray(int a[], int idx, int n){
    if(idx==n-1) return a[idx];
    return a[idx]+sumarray(a,idx+1,n);
}

string remove(string s, int idx ){
    if(idx == s.length()) return "";
    string curr="";
    if(s[idx]!='a') curr=s[idx];
    return curr+ remove(s,idx+1);
}

int main(){
    int n=5;
    int arr[]={1,5,8,6,3}; 
    string str="abxaag";

    //print all elements in an array
    print(arr,0,n);
    cout<<endl;
    print_reverse(arr,n-1);
    cout<<endl;

    //finding max element in given array
    cout<<maxarray(arr,0,n)<<endl;

    //finding max of all elements in array
    cout<<sumarray(arr,0,n)<<endl;

    //get a string after removing 'a' in given string
    cout<<remove(str,0)<<endl;

    return 0;
}