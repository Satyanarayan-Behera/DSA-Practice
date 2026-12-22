#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int> &arr, int st , int mid, int end){
    vector<int> temp;  //temp vector to store sorted elements

    int i = st, j = mid+1;
    while(i <= mid && j <= end){   //Merge two sorted parts
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }

    //Run extra loops to push all remainig elements into temp
    while(i <= mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j <= end){
        temp.push_back(arr[j]);
        j++;
    }

    //Replace the sorted values into original array
    for(int idx=0; idx < temp.size(); idx++){
        arr[idx+st] = temp[idx];  //inplace changing
    }

}

void mergeSort(vector<int> &arr, int st, int end){

    if(st < end){  //Base Case 
        int mid = st + (end-st)/2;

        //Recursive calls
        mergeSort(arr, st, mid);   //Left half
        mergeSort(arr, mid+1, end);  //Right half

        //BackTracking 
        merge(arr, st , mid, end);
    }
}

int main(){

    vector<int> arr = {12, 3, 8, 75, 5, 12, 1};

    mergeSort(arr, 0, arr.size()-1);     //st = 0 , end = arr.size()-1

    for(int val : arr){
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;
}