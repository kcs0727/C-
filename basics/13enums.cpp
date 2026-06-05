#include<iostream>
using namespace std;

int main(){
    enum work {wake,eat,watch,play,write,sleep};
    cout<<wake<<endl;
    cout<<eat<<endl;
    cout<<watch<<endl;
    cout<<play<<endl;
    cout<<write<<endl;
    cout<<sleep<<endl;

    work w1 =watch; //givng variables to enum data
    cout<<w1<<endl;
    return 0;
}