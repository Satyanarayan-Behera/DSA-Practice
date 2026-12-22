#include <iostream>
#include <vector>
using namespace std;

void getpermute(vector<int>& nums, int idx, vector<vector<int>>& ans){
    if(idx == nums.size()){
        ans.push_back({nums});
        return;
    }

    for(int i=idx; i<nums.size(); i++){
        swap(nums[idx] , nums[i]);

        getpermute(nums, idx+1, ans);

        //Backtracking step
        swap(nums[idx] , nums[i]);
    }
}

int main(){
    vector<int> nums = {1 ,2, 3};
    vector<vector<int>> ans;

    getpermute(nums , 0, ans);

    for(vector<int> Rows : ans){
        for(int val : Rows){
            cout<<val << " ";
        }cout<<endl;
    }


    return 0;
}