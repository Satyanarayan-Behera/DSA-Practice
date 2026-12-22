#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int> &arr, int st, int end){
    int idx = st-1 , pivot = arr[end];
    for(int j = st; j < end; j++){
        if(arr[j] < pivot){
            idx++;
            swap(arr[j] , arr[idx]);
        }
    }

    //place the pivot element at the right position
    idx++;
    swap(arr[idx] , arr[end]); //arr[end] == pivot element 😂

    return idx; // return pivot element index
}

void quickSort(vector<int> &arr, int st, int end){
    if(st < end){
        int pivIdx = partition(arr, st, end);  //place the pivot element at the right position--> pivot idx

        quickSort(arr, st, pivIdx-1); //Left half
        quickSort(arr, pivIdx+1, end); //Right half

    }
}

int main(){
    vector<int> arr = {5, 2, 6, 4, 1, 3};

    quickSort(arr, 0, arr.size()-1);

    for(int val : arr){
        cout<<val<<" ";
    }cout<<endl;

    return 0;
}