#include<iostream>
using namespace std;

bool ispowerof2(int n){
    return(n && !(n&n-1));
    /*if n&n-1 is 0 then !(n%n-1) is 1 so it gives true
    we add (n && --) because  of n=0 to return false */
}

int no_setbits(int n){
    int count=0;
    while (n!=0){
        n=n&n-1;
        count++;
    }
}

void subsets(int a[],int n){
    //considering upto n numbers in bits system
    for(int i=0 ; i< (1<<n); i++){
        for(int j=0; j<n;j++ ){
            if((i & (1<<j))!=0){
                cout<<a[j]<<" ";
            }
        }
        cout<<endl;
    }
}

int unique(int a[], int n){
    /*applying xor operator on same numbers gives 0
    applying xor on 0 and n gives n */
    int xorsum=0;
    for(int i=0; i<n; i++){
        xorsum= xorsum^a[i];
    }
    return xorsum;

}

int main(){
    int a;
    cin>>a;

    //if a number is power of 2 then (a & a-1) becomes 0
    cout<<ispowerof2(a)<<endl;

    //number of setbits(1) in given number
    cout<<no_setbits(a)<<endl;
    
    //writing all subsets of an array
    int arr1[]={1, 2, 3};
    int n=3;
    cout<<"all subsets of {1,2,3} are: "<<endl;
    subsets(arr1, n);

    //finiding unique number in an array where other numbers are repeating twice
    int arr2[]={2,3,5,4,3,2,4};
    cout<<"unique number in array is: "<<unique(arr2,7)<<endl;

    return 0;
}