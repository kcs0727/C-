#include<iostream>
#include<string>
#include<sstream>
using namespace std;
//string stream- it is a class we have to create object
/*str(): Gets and sets the string object’s content in the stream
  clear(): Clears the stream
  <<: Adds a new string to the StringStream object
  >>: Reads the content from the StringStream object*/

int main(){

    string s1,s2;
    s1="hello guys good mrng";
    s2="hello guys good evng";

    stringstream ss1(s1);
    stringstream ss2;
    ss2<< s2;
    cout<<ss1.str()<<endl;
    cout<<ss2.str()<<endl;
    
    //breaking the words
    //counting no of words 
    string split;
    int count =0;
    cout<<"splitting words in stringstream: \n";
    while(ss1>>split){
        cout<<split<<endl;
        count++;
    }
    cout<<"no of words in ss1: "<<count<<endl;

    //converting string to integer and  viceversa
    string s3="564";
    string s4="999";
    stringstream ss3;
    ss3<<s3<<" "<<s4;
    int a,b;
    ss3>>a>>b;
    cout<<"string to integer: "<< a<<" "<<b<<endl;

    stringstream ss4;
    ss4<<a<<" "<<b;
    string s5,s6;
    ss4>>s5>>s6;
    cout<<"integer to string: "<<s5<<" "<<s6<<endl;


    return 0;
}