#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

bool isanagram(string s1,string s2){
    if(s1.length()!=s2.length()){
        return false;
    }

    vector<int> freq(26,0);
    for(int i=0;i<s1.length();i++){
        freq[s1[i]-'a']++; //for element present in s1, frequency increased
        freq[s2[i]-'a']--; //for element present in s2, frequency decreased
    }
    for(int i=0;i<26;i++){
        if(freq[i]!=0) return false;
    }

    return true;
}

bool isisomorphic(string s1,string s2){
    if(s1.length()!=s2.length()){
        return false;
    }

    vector<char> mapping(26,'0');
    for(int i=0;i<s1.length();i++){
        if(mapping[s1[i]-'a']=='0'){
            mapping[s1[i]-'a']=s2[i];
        }
        else if(mapping[s1[i]-'a']!=s2[i]){
            return false;
        }
    }

    return true;
}



int main(){

    /*check given strings are anagrams or not i.e..
      one string obtained by reaaranging other string elements*/
    string s1="anagram";
    string s2="nagaram";

    //method1
    if(isanagram(s1,s2)){
        cout<<"M1-> strings are anagrams"<<endl;
    }
    else cout<<"M1-> strings are not anagrams"<<endl;

    //method2
    sort(s1.begin(),s1.end());
    sort(s2.begin(),s2.end());
    if(s1.compare(s2)==0){
        cout<<"M2-> strings are anagrams"<<endl;
    }
    else cout<<"M2-> strings are not anagrams"<<endl;


    /*check given strings are isomorphic or not i.e..once element in
       same index of both stings are mapped it is fixed through whole string*/
    string s3="aababc";
    string s4="xxyxyz";

    if(isisomorphic(s3,s4)){
        cout<<"strings are isomorphic"<<endl;
    }
    else cout<<"strings are not isomorphic"<<endl;

    return 0;
}