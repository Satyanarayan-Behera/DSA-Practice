#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int val){ //Constuctor
        data = val;
        next = NULL;
    }
};

class List{
private:
    Node* head;
    Node* tail;
public:
    List(){  //Constuctor for single one node at first
        head = tail = NULL;
    }

    //push elements at first
    void push_front(int val){
        Node* newNode = new Node(val); //new pointer

        if(head == NULL){ //if LL is already empty at first
            head = tail = newNode;
            return;
        }else{  //insert elements in front
            newNode->next = head;
            head = newNode; //point 'head' towards new Node
        }
    }
    
    //pop elements from front
    void pop_front(){
        if(head == NULL){
            cout<<"The Linked List is Empty!!\n"<<endl;
            return;
        }
        Node* temp = head;
        head = head->next; //shift the head point to its next pointer
        temp->next = NULL; //Disconnect front element from the main chain
        
        delete temp;
    }
    
    //push elements at back
    void push_back(int val){
        Node* newNode = new Node(val);
        
        if(head == NULL){
            head = tail = newNode;
            return;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }
    
    //pop element from back
    void pop_back(){
        if(head == NULL){
            cout<<"The Linked List is Empty!!\n"<<endl;
            return;
        }
        Node* p = head;
        Node* q = head->next;
        while(q->next != NULL){
            p = p->next;
            q = q->next;
        }
        p->next = NULL;
        delete q;
    }

    //insertion at idx
    void insert(int idx, int val){
        if(idx < 0){
            cout<<"Enter valid position\n";
            return;
        }
        if(idx == 0){
            push_front(val);
        }
        if(idx > getLinkedListSize(head)){
            cout<<"Enter valid position\n";
            return;
        }

        Node* temp = head;
        for(int i=0; i<idx-2; i++){
            temp = temp->next;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void printLL(){
        Node* temp = head;
        while(temp != NULL){
            cout<< temp->data <<"-> ";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }

    // Function to find the size of the linked list
    int getLinkedListSize(Node* head) {
        int count = 0;
        Node* current = head; // Start from the head node

        while (current != nullptr) {
            count++;             // Increment the count for each node
            current = current->next; // Move to the next node
        }
        return count;
    }
};

int main(){
    List ll;  //create an ll 
    //insert values
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_front(1);

    ll.printLL();

    ll.insert(2, 12);
    ll.insert(4, 75);
    ll.insert(-9, 70);
    ll.insert(15, 100);
    
    // ll.pop_front();
    // ll.pop_back();
    
    ll.printLL();
    return 0;
}
