#include<iostream>
#include<math.h>
#include<vector>
using namespace std;

//prime number or not- O(sqrt(n))
bool isprime(int n){
    if(n<=1) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

//counting no of prime numbers less than given number - sieve of eratostheses- O(n*log(log(n)))
int countprimes(int n){
    int count=0;
    vector<bool> primes(n+1,true);
    primes[0]=primes[1]=false;
    
    for(int i=2;i<n;i++){

        if(primes[i]){
            count++;
            for(int j=i+i;j<n;j+=i){
                primes[j]=false;
            }
        }
    }
    return count;
}

//prime factors of a number
void primefactors1(int n){
    for(int i=2;i<sqrt(n);i++){
        if(n%i==0){
            if(isprime(i)) cout<<i<<" ";
            if(n/i!=i && isprime(n/i)) cout<<n/i<<" ";
        }
    }
    cout<<endl;
}

void primefactors2(int n){
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            cout<<i<<" ";
            while(n%i==0) n/=i;
        }
    }
    if(n!=1) cout<<n<<endl;
}

int main(){

    int n;
    cin>>n;

    //prime number
    cout<<"isprime: "<<isprime(n)<<endl;
    
    //sieve of eratostheses
    cout<<"NO OF PRIME NUMBERS: "<<countprimes(n)<<endl; 
    
    //prime factors of a number
    //method 1: finding isdivisor and isprime
    cout<<"m1: ";
    primefactors1(n);
    //method 2: prime factorization
    cout<<"m2: ";
    primefactors2(n);
    

    return 0;
}