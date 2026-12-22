#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node(int val){ //constructor
        data = val;
        next = NULL;
    }
};

class CircularList{
private:
    Node* head;
    Node* tail;
public:
    CircularList(){ //constructor
        head = tail = NULL;
    }

    //push front
    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            tail->next = head; //as this is a circular linked list
        }else{
            newNode->next = head;
            head = newNode;
            tail->next = head; //as we know a tail ptr always points towards head node , okay
        }
    }
    //push back
    void push_last(int val){
        Node* newNode = new Node(val);
        if(tail == NULL){
            head = tail = newNode;
            tail->next = head;
        }else{
            newNode->next = head;
            tail->next = newNode;
            tail = newNode;
        }
    }
    //pop at idx
    void deleteNode(int idx){ //its only works for tail-1 Node value , 
        //so if u delete the last tail node then, look over separate function at line no : 75 
        //check for if there is only one Node or not for deletion
        if(head == tail){
            delete head;
            head = tail= NULL;
        }
        //if there are more than 1 Node then do this...
        if(idx == 1){ //delete at head
            Node* temp = head;
            head = head->next; // new head value node
            tail->next = head;
            temp->next = NULL;
            delete temp;
        }else{
            Node* p = head;
            Node* q = head->next;
            for(int i=0; i<idx-2; i++){  // 1_indexed based deletion
                p = p->next;
                q = q->next;
            } 
            p->next = q->next;
            q->next = NULL;
            delete q;
        }
    }
    //delete the last node
    void deleteAtTail(){
        Node* temp = tail;
        Node* prev = head;
        while(prev->next != tail){
            prev = prev->next;
        }
        tail = prev; //new tail Node
        tail->next = head;
        temp->next = NULL;
        delete temp;
    }

    //print all Nodes
    void printNodes(){
        if(head == NULL) return;
        cout<<head->data<<" -> ";
        Node* temp = head->next;
        while(temp != tail->next){
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }cout<<head->data<<"\n";
    }
};

int main(){
    CircularList cll;

    cll.push_front(3);
    cll.push_front(2);
    cll.push_front(1);
    cll.push_last(4);
    cll.push_last(5);

    cll.printNodes();
    
    // cll.deleteNode(4);
    cll.deleteAtTail();
    cll.printNodes();

    return 0;
}