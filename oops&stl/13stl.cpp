#include<iostream>
#include<array>
#include<vector>
#include<deque>
#include<list>
#include<algorithm>
using namespace std;

//sequence containers

int main(){

    cout<<"ARRAY: \n";
    array<int,5> a={3,4,5,1,2};
    cout<<a.front()<<" "<<a.at(2)<<" "<<a.back()<<" "<<*(a.begin()+1);
    cout<<"\nsize: "<<a.size()<<" empty or not: "<<a.empty()<<endl;

    cout<<"VECTOR: \n";
    vector<int> v={9,-5,2,7,0};
    sort(v.begin(),v.end());
    for(int i:v){cout<<i<<" ";}
    cout<<endl;

    cout<<"DEQUE: \n";
    deque<int> d;
    d.push_back(5);
    d.push_front(9);
    for(int i:d){cout<<i<<" ";}
    cout<<endl;
    d.pop_front();
    for(int i:d){cout<<i<<" ";}
    cout<<endl;

    cout<<"LIST: \n";
    list<int> l={4,7,3,3,2,-5};
    l.unique();
    for(int i:l){cout<<i<<" ";}
    cout<<endl;
    l.remove(8);
    l.reverse();
    for(int i:l){cout<<i<<" ";}
    cout<<endl;

    return 0;
}