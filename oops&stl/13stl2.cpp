#include<iostream>
#include<stack>
#include<queue>
using namespace std;

//derived or adapter containers

int main(){
    
    cout<<"STACK: \n";
    stack<int> s;
    for(int i=0;i<5;i++){
        int ele;
        cin>>ele;
        s.push(ele);
    }
    cout<<"Size: "<<s.size()<<endl;
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    cout<<"QUEUE: \n";
    queue<int> q;
    q.push(2);
    q.push(3);
    q.push(4);
    cout<<"size: "<<q.size()<<endl;
    cout<<"first ele: "<<q.front()<<endl;
    cout<<"last ele: "<<q.back()<<endl;
    q.pop();
    cout<<"2nd first ele: "<<q.front()<<endl;
    cout<<"empty or not: "<<q.empty()<<endl;

    cout<<"PRIORITY QUEUE MAX: \n";
    priority_queue<int> maxheap;
    maxheap.push(-1);
    maxheap.push(5);
    maxheap.push(9);
    cout<<"size: "<<maxheap.size()<<endl;
    while(!maxheap.empty()){
        cout<<maxheap.top()<<" ";
        maxheap.pop();
    }
    cout<<endl;

    cout<<"PRIORITY QUEUE MIN: \n";
    priority_queue<int,vector<int>,greater<int>> minheap;
    minheap.push(-1);
    minheap.push(5);
    minheap.push(9);
    cout<<"size: "<<minheap.size()<<endl;
    while(!minheap.empty()){
        cout<<minheap.top()<<" ";
        minheap.pop();
    }
    cout<<endl;

    return 0;
}