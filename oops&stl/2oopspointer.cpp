#include<bits/stdc++.h>
using namespace std;
//POINTER- NEW, ARROW, DELETE, THIS

class book{
    float cost;
    int pages;
public:
    void set(float a,int b){
        //this operator is pointer stores address of object
        //mainly used when datamember & fn argument name is same 
        this->cost=a;
        this->pages=b;
    }
    void get(){
        cout<<"book of "<<pages<<" pages cost is: "<<cost;
        cout<<endl;
    }
};

int main(){
    //normal pointer
    int a=80;
    int* ptr1 =&a;
    cout<<a<<" = "<<*ptr1<<"\n\n";

    //pointer with new keyword- dynamically allocated
    //here no varible for data is created
    float* ptr2=new float(23.1);
    int* ptr3=new int(5);
    cout<<"values of pointer with new keyword: ";
    cout<<*ptr2<<"  "<<*ptr3<<endl;

    //delete keyword
    delete ptr2;
    cout<<*ptr2<<"\n\n";

    //array pointer with new keyword
    //*(arr+i) ~ arr[i]
    int* arr=new int[3];
    *arr=66;
    *(arr+1)=55;
    *(arr+2)=44;
    cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<endl;
    delete[] arr;
    cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<"\n\n";


    //pointers in objects- arrow operator
    book* b1=new book;
    b1->set(1,2);
    b1->get();
    cout<<endl;

    //pointer in array of objects
    book* b2=new book[3];
    book* b2temp=b2;
    float cost;
    int pages;
    for (int i = 0; i < 3; i++){
        cout<<"enter cost and pages of book "<<i+1<<endl;
        cin>>cost>>pages;
        b2->set(cost,pages);
        b2++;
    }
    b2=b2temp;
    for(int i=0;i<3;i++){
        cout<<"details of book "<<i+1<<" is: "<<endl;
        b2->get();
        b2++;
    }

    return 0;
}