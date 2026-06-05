#include <vector>
#include <iostream>
using namespace std;


int main() {
    // hackerrank problem
    
    int n,q;
    cin>>n>>q;
    vector<int> a[n];
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        for(int j=0;j<k;j++){
            int ele;
            cin>>ele;
            a[i].push_back(ele);
        }
    }
      
    int ai,vi;
    vector<int> ::iterator it;
    
    for(int i=0;i<q;i++){
        cin>>ai>>vi;
        it=a[ai].begin()+vi;
        cout<<*it<<endl;
    }
    cout<<endl;
    
    
    return 0;
}
