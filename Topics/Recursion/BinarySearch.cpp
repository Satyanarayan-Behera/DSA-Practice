#include <iostream>
using namespace std;

int binarysearch(int arr[], int target , int st, int end){
    
    int mid = st + (end-st)/2;

    if(st <= end){   //Base Case
        if(target == arr[mid]){  //target at mid point

            return mid+1; //return index of targeted value

        }else if(target > arr[mid]){    //Search in right half

            return binarysearch(arr , target , mid + 1 , end);

        }else{     //search in left half

            return binarysearch(arr , target , st, mid - 1);
        }
    }
    return -1;

}

int main(){
    //for perform binary search , array should be sorted first....
    int arr[] = {1, 2, 3, 5, 7, 9, 12};
    int target = 7;
    int st = 0 , end = 7;
    cout<<binarysearch(arr, target, st, end-1)<<endl;

    return 0;
}