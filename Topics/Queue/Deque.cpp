//Here 'Deque' means Double Ended Queue , 
//that means the operations can perform from both of the end (front as well as rear)
#include<iostream>
#include<deque>
using namespace std;

int main(){
    //Implementing DEQUE using C++ STL
    deque<int> dq;

    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30); // 10, 20, 30

    dq.push_front(40); // 40, 10, 20, 30

    cout<<dq.front()<<" "<<dq.back()<<endl; // 40  30
    
    dq.pop_back(); // 30
    
    cout<<dq.front()<<" "<<dq.back()<<endl; // 40   20

    return 0;
}