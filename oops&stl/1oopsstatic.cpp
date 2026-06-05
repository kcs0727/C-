#include<bits/stdc++.h>
using namespace std;
//STATIC DATA MEMBERS AND METHODS
/*static variables are created only once for all objects and
  continues till programm ends. they are called class variables.
  we can only access static varibles through static methods*/

class student{
    int roll;
    int total=0;
    //static data member, we can't intiate its value here
    static int count;

public:
    void details(){
        count++;
        total++;
        cin>>roll;
        //to see diff b/w normal & static datamember check below outputs
        cout<<"roll no of "<<count<<" th student is: "<<roll<<endl;
        cout<<"roll no of "<<total<<" th student is: "<<roll<<endl;
    }

    //static method
    static void getcount(){
        cout<<"total no of students are: "<<count<<endl;
    }
};

int student:: count;//by default it takes 0 or we can intialize

int main(){
    student chandu, sekhar, chandra, kambala;
    chandu.details();
    sekhar.details();
    chandra.details();
    kambala.details();

    //accessing static variable
    student::getcount();

    return 0;
}