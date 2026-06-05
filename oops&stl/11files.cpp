#include<iostream>
#include<fstream> //this is mandatory
using namespace std;

int main(){
    
    //using open fn- write in file
    ofstream out;
    out.open("sample.txt");
    int i=0;
    while(i<5){
        string str;
        getline(cin,str);
        out<<str<<endl;
        i++;
    }
    out.close();

    cout<<endl;

    //using constructor -read a file
    ifstream in("sample.txt");
    while(in.eof()==0){
        string str;
        getline(in,str);
        cout<<str<<endl;
    }
    in.close();

    return 0;
}