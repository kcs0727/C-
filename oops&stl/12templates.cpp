#include<bits/stdc++.h>
using namespace std;
//FUNCTION TEMPLATES
//instead of writing diiferent overloaded functions we use templates
//that pass datatypes as parameters

/*single parameter:   template <class name>
  multiple parameter: template <class name1,class name2,...>
  default parameter:  template <class name=data_type,...> will seen in classes
*/

template<class T>
void show(T a,T b){
    cout<<a<<" "<<b<<endl;
}


template<class t1,class t2>
float sum(t1 a,t2 b){
  float sum=a+b;
  return sum;
}



//overloading normal fun and template fun
void display(int a){
  cout<<"normal fn is mostly exact match "<<a<<endl;
}

template <class t>
void display(t a){
  cout<<"template fn is mostly exact match "<<a<<endl;
}

template<class t>
void Display(t a){
  cout<<"template fn is mostly exact match "<<a<<endl;
}
 
int main(){
    
    show(2,5);
    show(2.6,7.6);
    show('c','s');
    cout<<endl;

    cout<<sum(9,8)<<endl;
    cout<<sum(4,2.6)<<endl;
    cout<<sum(8.6,3.1)<<endl;
    cout<<endl;

    display(8);
    display(2.3);
    display('r');

    Display(4);

    return 0;
}