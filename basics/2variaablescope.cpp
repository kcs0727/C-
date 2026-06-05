#include<iostream>
using namespace std;

/*local variable and global variaable
changing values of variable
two functions in code*/

//scope resolution operater '::'

//endl means end the line in output screen 

int global = 7;

void v(){
  int local=2;
  cout<<global<<endl<<local<<endl;
}

int main() {
    v();
    int a=9;
    int local=5;
    local =4;
    int global=6;
    
    cout<<a<<endl <<local<<endl <<global<<endl ;
    
    cout<<::global<<endl; //scope resolution operator :: that access global variable
    return 0;

}