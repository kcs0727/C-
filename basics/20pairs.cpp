#include<iostream>
#include<utility>
#include<vector>
using namespace std;

int main(){

    //pair

    pair<int, float> p1={4,4.50};
    pair<int, string> p2;
    p2=make_pair(5,"chandu");
    pair<float,char> p3;
    p3.first=5.6;
    p3.second='k';

    cout<<p1.first<<" "<<p1.second<<endl;
    cout<<p2.first<<" "<<p2.second<<endl;
    cout<<p3.first<<" "<<p3.second<<endl;
   
    //vector of pairs

    vector<pair<int, string>> s1={{1,"chandu"},{2,"sekhar"}};

    for(int i=0; i<s1.size(); i++){
        cout<<s1[i].first<<" "<<s1[i].second<<endl;
    }

    s1.push_back({3,"kambala"});
    s1.push_back(make_pair(4,"chandra"));

    for(int i=0; i<s1.size(); i++){
        cout<<s1[i].first<<" "<<s1[i].second<<endl;
    }

    
    return 0;
}