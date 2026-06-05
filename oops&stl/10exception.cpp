#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    // throwing string
    try{
        if(b==0) 
        throw "b should greater than 0";
        int c=a/b;
        cout<<c<<endl;
    }
    catch(const char *e){
        cout<<"character: "<<e<<endl;
    }
    //throwing integer
    try{
        if(b==0)
        throw 00000;
        int c=a/b;
        cout<<c<<endl;
    }
    catch(int e){
        cout<<"integer: "<<e<<endl;
    }
    //using exception class and what()
    try{
        if(b==0)
        throw runtime_error("use what fn");
        int c=a/b;
        cout<<c<<endl;
    }
    catch(exception &e){
        cout<<"exception: "<<e.what()<<endl;
    }


    return 0;
}