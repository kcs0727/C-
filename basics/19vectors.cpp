#include<iostream>
#include<vector>
using namespace std;

int main(){

    //almost all functions used in strings are used in vectors in the same way

    vector<int> v1; //size not declared
    vector<int> v2(5); //size declared
    vector<int> v3={1,3,5,2,4,6};
    vector<char> v4={'a','b','t','u','h'};

    for(int i=0 ;i<5;i++){
        int element;
        cin>>element;
        v1.push_back(element);
    }

    for(int i=0; i<5; i++ ){
        cin>>v2[i];
    }
    
    //index looping example

    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;

    //element looping example

    for(int ele:v2){
        cout<<ele<<" ";
    }
    cout<<endl;

    //iterators example (i.e.. like ppointers)

    vector<int> :: iterator it;
    for(it=v3.begin(); it!=v3.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;

    //reverse iterators example

    vector<char> ::reverse_iterator rit;
    for(rit=v4.rbegin();rit!=v4.rend();rit++){
        cout<<*rit<<" ";
    }
    cout<<endl;

    return 0;
}