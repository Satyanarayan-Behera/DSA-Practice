#include<iostream>

using namespace std;

int fibonacci(int n){   //TC = O(2^n)   ,,  SC = O(n)
    if(n==0 || n==1) return n;

    return fibonacci(n-1) + fibonacci(n-2);
}


int main(){
    int n;
    cout<<"Enter Fibonacci Nth index : ";
    cin>>n;

    cout<<"Fibonacci term is : "<<fibonacci(n)<<endl;

    return 0;
}