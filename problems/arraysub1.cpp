#include<iostream>
using namespace std;

int main(){
    // write all available subarrays in an array

    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }

    int subarrays=0;
    for(int i=0; i<n; i++){
        for(int j=i;j<n;j++){
            for(int k=i;k<=j;k++){
                cout<<arr[k]<<"\t";
                
            }
            subarrays++;
            cout<<endl;
        }
    }
    cout<<endl;
    cout<<"total number of subarrays are "<<subarrays<<endl;
 
    //finding maximum sum of elements of a subarray in given array

    int maxsum=INT16_MIN;
    for(int i=0; i<n; i++){
        for(int j=i;j<n;j++){
            int sum=0;
            for(int k=i;k<=j;k++){
                sum+=arr[k];
            }
            maxsum=max(maxsum,sum);
        }
    }
    cout<<"maximum sum of subarray in the given array is "<<maxsum;
    
    return 0;
}