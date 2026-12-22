/*Qs :- Given a 2D array(nxn), such that arr[i][j] = 1, 
means ith person knows jth person, the task is to find the celebrity ? */
/*Note : A celebrity is a person who is known to all but doesn't know anyone.
Return the index of the celebrity, if there is no celebrity then return -1. */

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int getCelebrity(vector<vector<int>> arr){
    int n = arr.size();
    //create a stack and push all the candidates into it...
    stack<int> s;
    for(int i=0; i<n; i++){
        s.push(i);
    }

    //run a loop until there is only one element left..[means, check pair wise]
    while(s.size() > 1){
        //create two candidate and check for celebrity conditions...[pair wise]
        int i = s.top(); s.pop();
        int j = s.top(); s.pop();

        if(arr[i][j] == 0){
            //if ith person doesn't know jth person then, ith person will be the celebrity so,
            s.push(i);
        }else{
            //otherwise, jth will be the celebrity
            s.push(j);
        }
    }

    //at the end of the while loop , there must be a single value in the stack so, 
    int celeb = s.top();
    
    //check all the conditions for a celebrity...
    for(int i=0; i<n; i++){
        if((i != celeb) && (arr[i][celeb] == 0 || arr[celeb][i] == 1)){
            return -1;
        }
    }

    //otherwise return the celebrity value 
    return celeb;
}


int main(){
    vector<vector<int>> arr = {{0,1,0},
                               {0,0,0},
                               {0,1,0}};

    int ans = getCelebrity(arr);

    cout<<"The Celebrity is : "<<ans<<endl;

    return 0;
}
