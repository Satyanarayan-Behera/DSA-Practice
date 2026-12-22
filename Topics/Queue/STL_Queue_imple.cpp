#include<iostream>
#include<queue>
using namespace std;

int main(){
    
    //Implementation of QUEUE using C++ STL 
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    while(!q.empty()){
        cout<<q.front()<<" -> ";
        q.pop();
    }cout<<"NULL"<<endl;

    return 0;
}