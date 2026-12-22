#include<iostream>
using namespace std;

bool isSorted(int arr[] , int size){
    if(size == 0 || size == 1) return true;  //check whether arr size is greater than 2 or not

    //first check the basic condition that: last element is greater than its previous or not....
    //then check for its rest of the part with recursion.... 
    return arr[size-1] >= arr[size-2] && isSorted(arr , size-1);
}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;

    //return '1' if true otherwise '0'
    cout<<isSorted(arr, size)<<endl;
    return 0;
}
