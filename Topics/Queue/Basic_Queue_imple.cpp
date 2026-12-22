#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};


class Queue {
    Node* head;
    Node* tail;
public:
    Queue(){
        head = tail = NULL;
    }
    
    //New Nodes are inserted at the rear ( Tail )
    void push(int val){ //O(1)
        Node* newNode = new Node(val);
        
        if(empty()) {
            head = tail = newNode;
        }else{    
            tail->next = newNode;
            tail = newNode;
        }
    }
    
    //Nodes are pops out from the front
    void pop(){ //O(1)
        if(empty()){
            cout<<"Queue underflow, no Elementss are there to poping !"<<endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        
        delete(temp);
        //if, after poping the head becomes NULL then tail becomes NULL as well...
        if(head == NULL) tail = NULL;
    }
    
    //Retrive front Element
    int front(){
        if(empty()){
            cout<<"Queue is Empty!"<<endl;
            return -1;
        }
        return head->data;
    } 

    bool empty(){
        return head == NULL;
    }
};

int main(){
    //Implementation of QUEUE using Linked list, FIFO
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    

    while(!q.empty()){
        cout<<q.front()<<" -> ";
        q.pop();
    }cout<<"NULL"<<endl;

    return 0;
}