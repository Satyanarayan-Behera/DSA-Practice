#include <iostream>
using namespace std;

class Node{ //Node making class
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        data = val;
        next = prev = NULL;
    }
};

class doublyList{
private:
    Node* head;
    Node* tail;
public:
    doublyList(){
        head = tail = NULL;
    }

    //Push element at front
    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    } 

    //push back elements
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
    } 
    //pop front
    void pop_front(){
        if(head == NULL){ cout<<"Dll is Empty!!\n"; return;}
        Node* temp = head;
        head = head->next; //new updated head node
        if(head != NULL){
            head->prev = NULL;
        }
        temp->next = NULL;
        delete temp;
    }
    //pop Back
    void pop_back(){
        if(head == NULL){ cout<<"Dll is Empty!!\n"; return;}
        Node* temp = tail;
        tail = tail->prev;
        if(tail != NULL){
            tail->next = NULL;
        }  
        temp->prev = NULL;
        delete temp;
    }

    //Print all elements
    void printdll(){
        Node* temp = head;
        if(temp == NULL) return;
        while(temp != NULL){
            cout<<temp->data<<" <=> ";
            temp = temp->next;
        }cout<<"NULL"<<endl;
    }
};

int main(){
    doublyList dll;
    dll.push_front(3);
    dll.push_front(2);
    dll.push_front(1);
    dll.push_back(4);
    dll.push_back(5);

    dll.pop_back();

    dll.printdll();

    return 0;
}