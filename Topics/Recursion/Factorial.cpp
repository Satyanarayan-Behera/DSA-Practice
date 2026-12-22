#include<iostream>
using namespace std;

//Calculate the factorial value for a given number..
int factorialN(int n){      //TC = 
    if(n == 0){
        return 1;
    }
    return (n * factorialN(n-1));
}


int main(){
    int n;
    cout<<"Find the factorial !\n";
    cout<<"Enter a number : ";
    cin>>n;

    cout<<"Factorial is : "<<factorialN(n)<<endl;

    return 0;
}