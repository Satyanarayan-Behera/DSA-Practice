#include <iostream>
#include <vector>
using namespace std;

void printallsubsets(vector<int> &arr, vector<int> &ans, int i){
    //Base case , where ans.size (i) == arr.size
    if(i == arr.size()){
        for(int val : ans){
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }

    //including case
    ans.push_back(arr[i]);
    printallsubsets(arr, ans, i+1);  //increasse the size of 'ans' in each inclusion

    //BackTracking Step
    ans.pop_back(); //pop out the last element before going to excluding step
    //Excluding case
    printallsubsets(arr, ans, i+1);

}

int main(){
    vector<int> arr = {1, 2, 3};
    vector<int> ans;  //stores all Subsets

    printallsubsets(arr , ans , 0); //here 0 = size of the ans where the recursion stops

    return 0;
}

