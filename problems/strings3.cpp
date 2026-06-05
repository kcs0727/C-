#include<bits/stdc++.h>
using namespace std;
/*longest common prefix string among array of strings
  your answer string should be common start of every string in array*/

string longcommpref1(vector<string> &str){
    sort(str.begin(),str.end()); 
    //first and last strings are more distinct. so it is enough to compare them

    string s1=str[0];
    string s2=str[str.size()-1];
    string ans="";
    for(int i=0;i<min(s1.size(),s2.size());i++){
        if(s1[i]!=s2[i]){
            break;
        }
        else ans+=s1[i];
    }
    
    if(ans.size()==0){
        ans="no common";
    }
    return ans;
}

string longcommpref2(vector<string> &str){
    string s=str[0];
    bool flag=0;
    int ans_lenght=0;

    for(int i=0;i<=s.length();i++){
        for(int j=1;j<str.size();j++){
            if(str[j].length()<=i || s[i]!=str[j][i]){
                flag=1;
                break;
            }
        }
        if(flag) {
            ans_lenght=i;
            break;
        }
    } 

    string ans=s.substr(0,ans_lenght);
    if(ans=="") {
        ans="no common";
    }
    return ans;
}


int main(){
    vector<string> str={"ant","anthem","anti"};

    //method 1
    cout<<"M1-> longest commom prefix string is: "<<longcommpref1(str)<<endl;  

    //method2: without sorting
    cout<<"M2-> longest commom prefix string is: "<<longcommpref2(str) <<endl;

    return 0;
}