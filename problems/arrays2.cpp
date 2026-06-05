#include<iostream>
using namespace std;

    // finding the 2nd largest integer in array

    // this function is indually used to find largest element in array

    int large(int array[]){
        int max=INT16_MIN;  //int16_min refers to min number in c++ 16bit integer= -32768
        int maxindex;
        /*we can also write as
        int max=arr[0];
        int maxindex=0; */
        for(int i=0;i<6;i++){
            if(array[i]>max){
                max=array[i];
                maxindex=i;
            }
        }
        return maxindex;
    }

int main(){
    int arr[6];
    for(int i=0;i<6;i++){
        cin>>arr[i];
    }
    
    int indexoflarge1=large(arr);
    cout<<"1st largest number index "<<indexoflarge1<<endl;
    cout<<"1st largest number "<<arr[indexoflarge1]<<endl;

    // arr[indexoflarge1]= INT16_MIN;
    //if duplicate of largest number present in array then we use below code to replace all largest values by int_min
    for(int i=0; i<6;i++){
        if(arr[i]==arr[indexoflarge1]){
            arr[i]=INT16_MIN;
        }
    }

    int indexoflarge2=large(arr);
    cout<<"2nd largest number index "<<indexoflarge2<<endl;
    cout<<"2nd largest number "<<arr[indexoflarge2]<<endl;

    return 0;
}

    