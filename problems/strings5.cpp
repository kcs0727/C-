#include<bits/stdc++.h>
using namespace std;
//SLIDING WINDOW TECHNIQUE

/*given a binary string and integer k. we have to return maximum 
  no of concecutive 1's in the string, if you can flip atmost k 0's to 1*/

//sol:- we have to find longest substring contains 'N' no of 0's, such that N<=k.

int longestones1(string s,int k){
    int st=0,en=0;
    int count=0,max_lenght=0;

    while(en<s.length()){
        //adding last 0
        if(s[en]=='0') count++;

        if(count<=k){
            max_lenght=max(max_lenght,en-st+1);
            en++;
        }
        else {
            if(s[st]=='0') count--;//removing first 0
            count--;//removing last 0 becoz we add it again in nxt iteration
            st++;
        }
    }
    return max_lenght;
}

int longestones2(string s,int k){
    int st=0,en=0;
    int count=0,max_lenght=0;

    for(en;en<s.length();en++){
        //adding last 0
        if(s[en]=='0') count++;

        while(count>k){
            if(s[st]=='0') count--;
            st++;
        }

        max_lenght=max(max_lenght,en-st+1);
    }
    return max_lenght;
}


int main(){
    string s;
    cout<<"enter binary string: ";
    cin>>s;
    int k;
    cout<<"enter max flips: ";
    cin>>k;

    //method-1:- my own
    cout<<longestones1(s,k)<<endl;

    //method-2:- collage wallah
    cout<<longestones2(s,k)<<endl;

    return 0;
}