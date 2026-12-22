#include <iostream>
#include <vector>
#include <stack>
using namespace std;

//find next greater element of each value of this arr and return the ans as a vector form
int main(){
    //Question array
    vector<int> arr = {6, 8, 0, 1, 3};

    //Solution
    vector<int> ans(arr.size() , 0); //Stores the next greater elements of each elements 
    stack<int> s;

    int n = arr.size();
    for(int i = n-1; i>= 0; i--){
        //pop all smaller elements than the current element of the arr to find the immidiate greater one
        while(s.size() > 0 && s.top() <= arr[i]){
            s.pop();
        }

        if(s.empty()){
            ans[i] = -1;
        }else{
            ans[i] = s.top();
        }

        //push the current element into the stack for next iteration
        s.push(arr[i]);
    }

    //print ans values
    for(int val : ans){
        cout<<val<<" ";
    }cout<<endl;

    return 0;
}