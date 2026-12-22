#include<iostream>
using namespace std;

int sumN(int n){
    if(n == 0) return 0;

    return n + sumN(n-1);
}

int main(){
    int n = 5;

    cout<<"The Total SUM is : "<<sumN(n)<<endl;

    return 0;
}