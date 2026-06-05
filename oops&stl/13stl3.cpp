#include<iostream>
#include<set>
#include<map>
using namespace std;

//associative containers

int main(){

    set<int> s;
    cout<<"SET: \n";
    s.insert(5);
    s.insert(4);
    s.insert(0);
    s.insert(-3);
    s.insert(4);
    s.insert(100);

    cout<<"size of set: "<<s.size()<<endl;
    for(auto i:s){
        cout<<i<<" ";
    }
    cout<<endl;

    cout<<"count: "<<s.count(4)<<endl;
    cout<<"count: "<<s.count(1)<<endl;

    set<int> ::iterator it;
    it=s.find(100);
    cout<<"find: "<<*it<<endl;
    it=s.lower_bound(0);
    cout<<"lowerbound: "<<*it<<endl;
    it=s.upper_bound(5);
    cout<<"upperbound: "<<*it<<endl;

    s.clear();
    cout<<"empty or not: "<<s.empty()<<endl<<endl;

    
    map<string,int> m;
    cout<<"MAP: \n";
    m.insert({"kambala",99});
    m.insert(make_pair("chandra",56));
    m["sekhar"]=78;
    m["chandu"]=12;

    cout<<"size: "<<m.size()<<endl;
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }
    
    cout<<"find: "<<m.find("sekhar")->second<<endl;
    if(m.find("zzz")==m.end()){
        cout<<"not found"<<endl;
    }
    cout<<"count: "<<m.count("kambala")<<endl;

    m.erase("chandra");
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }
    m.erase(m.begin(),m.end());
    cout<<"empty or not: "<<m.empty()<<endl;

    return 0;
}