#include <iostream>
#include <vector>
#include <list>
using namespace std;

class Stack{
    vector<int> vec; //implements a STACK using vector

public:
    Stack(){ //constructor for showing the method of using 
        cout<<"Implements Stack using Vector\n";
    }

    void push(int val){  //O(1)
        vec.push_back(val);
    }

    void pop(){  //O(1)
        vec.pop_back();
    }

    int top(){  //O(1)
        return vec[vec.size()-1];  //access the value at the last idx
    }

    bool empty(){
        return vec.size() == 0; //if yes then 'TRUE'
    }
};

int main(){
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    while(!s.empty()){
        cout<<s.top()<<endl;
        s.pop();
    }
    

    return 0;
}


// class Stack{
//     list<int> ll; //implements a STACK using Linked List

// public:
//     Stack(){ //constructor for showing the method of using 
//         cout<<"Implements Stack using Linked List\n";
//     }

//     void push(int val){  //O(1)
//         ll.push_front(val); //as we know in a linked list head is the top priority so the 'TOP' is always 'head'
//     }

//     void pop(){  //O(1)
//         ll.pop_front();  //as Head is the 'Top' , pop elements from front maintain the 'head' accuratly
//     }

//     int top(){  //O(1)
//         return ll.front();  //return the front head node of the list as 'top'
//     }

//     bool empty(){
//         return ll.size() == 0; //if yes then 'TRUE'
//     }
// };

// int main(){
//     Stack s;

//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.push(40);
//     s.push(50);

//     while(!s.empty()){
//         cout<<s.top()<<endl;
//         s.pop();
//     }
    

//     return 0;
// }