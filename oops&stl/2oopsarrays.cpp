#include<bits/stdc++.h>
using namespace std;

//CLASS OF ARRAYS
class person{
    int id[50];
    int rank[50];
public:
    int n;
    void setdetails(){
        for(int i=0;i<n;i++){
            cout<<"give details of "<<i+1<<" th member"<<endl;
            cin>>id[i]>>rank[i];
        }
        cout<<endl;
    }
    void getdetails(int a){
        cout<<"details of "<<a<<" th member are: ";
        cout<<id[a-1]<<" "<<rank[a-1]<<endl;
    }
};

//ARRAY OF OBJECTS
class employee{
    int salary;
public:
    void details(int a){
        cout<<"salary of "<<a+1<<" th employee in this company is: ";
        cin>>salary;
        cout<<"salary of "<<a+1<<" th employee in this company is: "<<salary<<endl;
    }
};

int main(){
    int m;
    cout<<"total students/teachers: ";
    cin>>m;
    person student,teacher;
    student.n=m;
    teacher.n=m;

    student.setdetails();
    teacher.setdetails();

    int x;
    cin>>x;
    student.getdetails(x);
    teacher.getdetails(x);
    cout<<endl;
    
    //giving array of objects belongs to same class
    employee asus[5],hp[5];
    
    for(int i=0;i<5;i++){
        asus[i].details(i);
    }
    for(int i=0;i<5;i++){
        hp[i].details(i);
    }
    return 0;
}