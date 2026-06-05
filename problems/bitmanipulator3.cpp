#include <iostream>
using namespace std;

int add(int a, int b) {
    while (b != 0) {
        int carry = a & b;      // Common set bits of a and b
        a = a ^ b;              // Sum of bits of a and b where at least one of the bits is not set
        b = carry << 1;         // Carry is shifted by one so that it can be added in the next iteration
    }
    return a;
}

int subtract(int a, int b) {
    // a - b = a + (~b + 1)
    return add(a, add(~b, 1));
}

int divide(int dividend, int divisor) {
    if(dividend== divisor) return 1;
    bool sign=true;
    if((dividend<0 && divisor>0) || (dividend>0 && divisor<0)) sign=false;

    long long ans=0;
    long long n = llabs((long long) dividend);
    long long d = llabs((long long) divisor);

    while(n>= d){
        int cnt=0;
        while(n>= (d<<(cnt+1))) cnt++;
        ans+=(1LL<<cnt);
        n-=(d<<(cnt));
    }
    
    return sign? ans: (-ans);
}

    
int main() {
    int num1 = 15, num2 = 32;
    cout << "Sum: " << add(num1, num2) << endl;
     cout << "Difference: " << subtract(num1, num2) << endl;
     cout << "Division: " << divide(num1, num2) << endl;
    return 0;
}
