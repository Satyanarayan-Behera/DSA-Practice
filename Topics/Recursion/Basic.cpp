//Recursion is a technique where a function calls itself to solve a problem by breaking it
//into smaller version of the same problem, until base case occurs
//basic structure :- 
            //1. Base case :- tells the function when to stop.
            //2. Recursive case :- function calls itself with a smaller/simpler input. 
//these are the bassic info about an recursive technique.........

#include<iostream>
using namespace std;

void printN(int n){   //recursive function
    if(n==1){            //Base case
        cout<<n<<" "; 
        return;     //exit point
    }
    
    printN(n-1);    //recursive call
    cout<<n<<" ";
}

int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"The numbers are : ";
    printN(n);   //Recursive function call
    
    return 0;
}