#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main(){
    //Question array
    vector<int> price = {100, 80, 60, 70, 60, 75, 85};

    //Solution
    vector<int> ans(price.size() , 0); //initialize an ans vector of size of price array with initial zero values
    stack<int> s;
    
    for(int i=0; i<price.size(); i++){
        //reemove all smaller or equal price values from the current day
        while(s.size() > 0 && price[s.top()] <= price[i]){  //price[prev days] <= price[current]
            s.pop();
        }

        //span count
        if(s.empty()){
            ans[i] = i + 1; //bcz no previous higher prices exists
        }else{
            ans[i] = i - s.top(); // i - prev High price day
        }

        s.push(i); //push current day price idx into stack
    }

    //print all span values
    for(int val : ans){
        cout<<val << " ";
    }cout<<endl;

    return 0;
}