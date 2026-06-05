#include<iostream>
#include<string>    //this must be included
#include<sstream>
using namespace std;

int main(){

    //to get full statement with gaps we use : otherwise it gives only first word in sentence
    //read this after strings a,b,c
    string d;
    getline(cin, d);
    cout<<d<<endl;
    
    string a;
    cin>>a;
    cout <<a<<endl;

    string b="chandu";
    cout<<b<<endl;

    string c(5,'k');
    cout<<c<<endl;

    string e("chandra");
    cout<<e<<endl;

    cout<<a[2]<<endl;
    cout<<b[6]<<endl;
    cout<<d[5]<<endl; // if you have gap int d[5] then you get gap only

    //iterators i.e.. like a poiinters pointintg elements
    
    string ::iterator it;
    for(it=e.begin(); it!= e.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;

    
    return 0;
}