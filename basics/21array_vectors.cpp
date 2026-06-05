#include<iostream>
#include<vector>
using namespace std;

int main(){
    
    // ARRAY OF VECTORS
    vector<int> arr[4];

    for(int i=0; i<4;i++){
        int n;
        cout<<"enter size of vector "<<i+1<<": ";
        cin>>n;
        cout<<"elements of vector "<<i+1<<": ";
        for(int j=0;j<n;j++){
            int ele;
            cin>>ele;
            arr[i].push_back(ele);
        }
    }

    for(int i=0;i<4;i++){
        for(int j=0;j<arr[i].size();j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    
    //VECTOR OF VECTORS
    vector<vector<int>> v1,v2;

    v1.push_back({2,3,4});
    v1.push_back({8});
    v1.push_back({19,45});

    for(int i=0;i<v1.size();i++){
        for(auto j=v1[i].begin();j!=v1[i].end();j++){
            cout<<*j<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    for(int i=0;i<v1.size();i++){
       for(int j=0;j<v1[i].size();j++){
           cout<<v1[i][j]<<" ";
       }
       cout<<endl;
    }
    

    return 0;
}