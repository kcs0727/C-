#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//permutations: rearrangements

vector<vector<int>> result;//declaring this vector as global variable 

void permute(vector<int> a,int idx ){
    if(idx==a.size()){
        result.push_back(a);
        return;
    }
    for(int i=idx; i<a.size();i++){
        swap(a[i],a[idx]);
        permute(a,idx+1);
        swap(a[i],a[idx]);
    }
    return;
}

int main(){
    int n;
    cin>>n;
    cout<<"enter vector elements: ";
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    //give all arrangements of vector elements
    permute(a,0);
    for(auto ele : result){
        for(auto i :ele){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    //give all arrangements of vector elements using STL
    vector<vector<int>> ans;
    sort(a.begin(),a.end());
    do{
        ans.push_back(a);
    }while (next_permutation(a.begin(),a.end()));

    for(auto ele : ans){
        for(auto i :ele){
            cout<<i<<" ";
        }
        cout<<endl;
    }
 
    return 0;
}