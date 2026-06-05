#include<iostream>
#include<string>
#include<algorithm> //for sort and transform functions
using namespace std;

int main(){
    //BASIC OPEERATIONS AND INBUILT FUNCTIONS

    string s1="chandra";
    string s2="sekhar";
    string s3,s4;
    cin>>s3>>s4;
    string s5="jamshedpur";
    string s6="3456"; //numerical string
    cout<<endl;

    cout<<s1+s2<<endl;

    s1.append(s2);// like s1=s1+s2
    cout<<s1<<endl;

    s1.clear();
    cout<<s1<<endl;
    if(s1.empty()){
        cout<<"S1 is empty"<<endl;
    }

    s1.assign(s2); //assigning one string elements to another and removes its current elements
    cout<<s1<<endl;
    s1.assign(s2,3,2);
    cout<<s1<<endl;
    s1.assign(s2.begin()+1,s2.end()-2);
    cout<<s1<<endl;

    s2.push_back('s');
    cout<<s2<<endl;

    s2.pop_back();
    cout<<s2<<endl;

    s2.insert(2,"hira");//inserting hira from index 2
    cout<<s2<<endl;

    s2.erase(2,4); //erasing 4 characters from s2[2]
    cout<<s2<<endl;

    s2.erase(s2.begin()+2); //s2.begin() pointing s2[0] i.e.. s2.begin()='s'
    cout<<s2<<endl; 

    s2.erase(s2.end()-3); //s2.end() pointing s2[lastcharacter +1] i.e.. s2.end()-1 ='r'
    cout<<s2<<endl;

    cout<< s3.compare(s4)<<" :";//comparing by ASCII values
    if(s4.compare(s3)==0){
        cout<<"strings are equal"<<endl;
    }
    else{
        cout<<"strings are not equal"<<endl;
    }

    swap(s3,s4);
    cout<<s3<<" "<<s4<<endl;

    cout<<s5.find("shed")<<endl; //gives idex of s in shed in jamshedpur i.e.3

    cout<<s5.size()<<endl;
    cout<<s5.length()<<endl;
    cout<<s5.capacity()<<endl; //capacity may be equal or morethan size

    s5.resize(8); //s5 is resized upto 8 characters
    cout<<s5<<endl;

    string s=s5.substr(3,7);//sub string from index 3 uppto 7 characters
    cout<<s<<endl;

    int a= stoi(s6); //converting string to integer
    cout<<a+11<<endl;

    s6=to_string(a); //converting integer to string
    cout<<s6+"8"<<endl;

    s6.replace(s6.begin(),s6.end(),"replaced");
    cout<<s6<<endl;

    transform(s6.begin(),s6.end(),s6.begin(), ::toupper);
    cout<<s6<<endl;
    transform(s6.begin(),s6.end(),s6.begin(), ::tolower);
    cout<<s6<<endl;

    sort(s6.begin(),s6.end());//sorting from lowest to biggest
    cout<<s6<<endl;
    sort(s6.begin(),s6.end(),greater<char>());//sorting from biggest to lowest
    cout<<s6<<endl;

    return 0;
}