#include<iostream>
using namespace std;
 
void passby_value(int a, int b) // a=x ,b= y  value doesnot change
{
    int temp = a;
    a = b;
    b = temp;
}

void passby_reference(int &a, int &b) // &a=x, &b=y  value changes
{
    int temp = a;
    a = b;
    b = temp;
}

void passby_pointer(int *a, int *b) // int *a=&x , int *b=&y  value changes
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
 
int main()
{
    int x = 5, y = 6;
    cout << "The value of x is " << x << " and the value of y is " << y << endl;

    passby_value(x, y);
    cout << "The value of x is " << x << " and the value of y is " << y << endl;

    passby_reference(x, y);
    cout << "The value of x is " << x << " and the value of y is " << y << endl;

    passby_pointer(&x, &y);
    cout << "The value of x is " << x << " and the value of y is " << y << endl;
}