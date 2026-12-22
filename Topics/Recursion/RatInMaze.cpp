//Approach-1 : using extra Spaces , TC = O(4^(n^2)) , SC = O(n^2)

/*#include <iostream>
#include <vector>
using namespace std;

//helper function
void helper(vector<vector<int>>& mat, int r, int c, vector<string>& ans, string path
                                , vector<vector<bool>>& visit){
    int n = mat.size();
    if(r < 0 || c < 0 || r >= n || c >= n || mat[r][c] == 0 || visit[r][c] == true){  //Boundary checking step
        return;
    }

    if(r == n-1 && c == n-1){  //Destination condition (last cell)
        ans.push_back(path);   //push all path strings into ans.
        return;
    }

    visit[r][c] = true;

    helper(mat , r+1, c, ans, path + "D", visit);  //Down call
    helper(mat , r-1, c, ans, path + "U", visit);  //Up call
    helper(mat , r, c-1, ans, path + "L", visit);  //Left call
    helper(mat , r, c+1, ans, path + "R", visit);  //Right call

    //Backtracking Step
    visit[r][c] = false;
    
}

//original function
vector<string> findPath(vector<vector<int>>& mat){
    int n = mat.size();
    vector<string> ans;
    string path = "";
    vector<vector<bool>> visit(n, vector<bool>(n, false));  //copy of maze (bool type)

    helper(mat , 0, 0, ans, path, visit);  //perform all task 

    return ans;
}

//main function
int main(){
    vector<vector<int>> mat = {{1, 0, 0, 0}, {1, 1, 0, 0}, {1, 1, 0, 0}, {0, 1, 1, 1}};
    
    vector<string> ans = findPath(mat);

    for(string path : ans){
        cout<<path<<endl;   //print all paths in the form of strings
    }

    return 0;
}*/


//Approach-2 : no Extra Spaces, TC = O(4^(n^2)) , SC = O(1)

#include <iostream>
#include <vector>
using namespace std;

//helper function
void helper(vector<vector<int>>& mat, int r, int c, vector<string>& ans, string path){
    int n = mat.size();
    if(r < 0 || c < 0 || r >= n || c >= n || mat[r][c] == 0 || mat[r][c] == -1){  //Boundary checking step
        return;
    }

    if(r == n-1 && c == n-1){  //Destination condition (last cell)
        ans.push_back(path);   //push all path strings into ans.
        return;
    }

    mat[r][c] = -1;

    helper(mat , r+1, c, ans, path + "D");  //Down call
    helper(mat , r-1, c, ans, path + "U");  //Up call
    helper(mat , r, c-1, ans, path + "L");  //Left call
    helper(mat , r, c+1, ans, path + "R");  //Right call

    //Backtracking Step
    mat[r][c] = 1;
    
}

//original function
vector<string> findPath(vector<vector<int>>& mat){
    int n = mat.size();
    vector<string> ans;
    string path = "";

    helper(mat , 0, 0, ans, path);  //perform all task 

    return ans;
}

//main function
int main(){
    vector<vector<int>> mat = {{1, 0, 0, 0}, {1, 1, 0, 0}, {1, 1, 0, 0}, {0, 1, 1, 1}};
    
    vector<string> ans = findPath(mat);

    for(string path : ans){
        cout<<path<<endl;   //print all paths in the form of strings
    }

    return 0;
}