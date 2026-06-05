#include<iostream>
#include<string>
using namespace std;

int main(){
    
    string s1 = "asdgvrFDGRddDFVVF";

    //converting into lowercase
    for(int i=0; i<s1.length();i++){
        if(s1[i]>='A' && s1[i]<='Z'){
            s1[i]+=32;
        
        }
    }
    cout<<s1<<endl;

    //converting into uppercase
    for(int i=0; i<s1.length();i++){
        if(s1[i]>='a' && s1[i]<='z'){
            s1[i]-=32;
        }
    }
    cout<<s1<<endl;

    //finding most occured character
    string s2;
    cin>>s2;

    int freq[26];
    for(int i=0;i<26;i++){
        freq[i]=0;
    }

    for(int i=0; i<s2.size();i++){
        freq[s2[i]-'a']++;
    }

    char max;
    int maxfreq=0;
    for(int i=0;i<26;i++){
        if(freq[i]>maxfreq){
            maxfreq=freq[i];
            max=i+'a';
        }
    }

    cout<<max<<" with "<<maxfreq<<" times "<<endl;
    return 0;
}