#include <iostream>
#include <vector>
using namespace std;

int mergecount(vector<int>& arr, int st, int mid, int end){
    int i = st, j = mid +1;
    vector<int> temp;
    int invCount = 0;  //cross inversion count in each recursive call

    while(i <= mid && j <= end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
            invCount += (mid - i + 1);
        }
    }

    while(i <= mid){
        temp.push_back(arr[i]);
        i++;
    }

    while(j <= end){
        temp.push_back(arr[j]);
        j++;
    }

    for(int idx=0; idx < temp.size(); idx++){
        arr[idx+st] = temp[idx];
    }

    return invCount;  
}

int countInversion(vector<int> &arr, int st, int end){
    if(st < end){  //Base case
        int mid = st + (end-st)/2;
        
        //Recursive calls
        int leftInvCount = countInversion(arr, st, mid); //left call
        int rightInvCount = countInversion(arr, mid+1, end); //right call

        //Bcaktraacking
        int crossInvCount = mergecount(arr, st, mid, end);

        return (crossInvCount + leftInvCount + rightInvCount);
    }

    return 0;
}

int main(){
    // vector<int> arr = {6, 3, 5, 2, 7};
    // vector<int> arr = {1, 3, 5, 10, 2, 6, 8, 9};
    vector<int> arr = {5, 3, 2, 4, 1};

    cout<<"Total inversions are :- "<<countInversion(arr, 0, arr.size()-1);

    return 0;
}