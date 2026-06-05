#include<bits/stdc++.h>
using namespace std;
//decode the encoded string in given string

string decodestring1(string s){
    if(s[0]=='0') return "empty";

    string result;
    for(int i=0;i<s.length();i++){
        if(s[i]!=']'){
            result.push_back(s[i]);
        }
        else{
            string repeat;
            //obtaining string to repeat 
            while(result.back()!='['){
                repeat.push_back(result.back());
                result.pop_back();
            }
            //reverse the obtained string
            reverse(repeat.begin(),repeat.end());
            
            //removing '[' from result
            result.pop_back();

            //obtaining number to no.of times repeating
            string num;
            while(!result.empty() && result.back()>='0' &&result.back()<='9'){
                num.push_back(result.back());
                result.pop_back();
            }
            //reverse obtained number string
            reverse(num.begin(),num.end());
            //converting string to integer
            int k=stoi(num);

            while(k--){
                result+=repeat;
            }
        }
    }
    
    return result;
}

int main(){

    string s;
    cout<<"Enter the string to decode ex-> 3[b2[ca]]: ";
    cin>>s;

    //method-1 collage wallah
    cout<<"decoded string is: "<<decodestring1(s)<<endl;

    return 0;
}

