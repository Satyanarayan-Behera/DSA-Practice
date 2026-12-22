#include<iostream>
using namespace std;

class Circular_Queue{
    int* arr;
    int front, rear;
    int capacity, arrsize;
public:
    Circular_Queue(int size){
        arr = new int[size];
        capacity = size;
        arrsize = size;
        front = 0; rear = -1;
    }

    void push(int val){
        if(capacity == 0){
            cout<<"Queue is Already Full\n";
            return;
        }
        rear = (rear + 1) % arrsize;
        arr[rear] = val;
        capacity--;
    }

    void pop(){
        if(empty()){
            cout<<"Queue is Empty!\n";
            return;
        }
        if(front == rear){ //when we are on the last one element then reset the both pointers , okay
            front = 0;
            rear = -1;
        }else{
            front = (front + 1) % arrsize;
        }

        capacity++;
    }

    int head(){
        if(empty()){
            cout<<"Queue is Empty!\n";
            return -1;
        }
        return arr[front];
    }

    bool empty(){
        return capacity == arrsize;
    }
};

int main(){
    Circular_Queue cq(3);

    cq.push(10);
    cq.push(20);
    cq.push(30);

    cq.push(40);
    cq.push(50);
    
    int first = cq.head();
    while(!cq.empty()){
        cout<<cq.head()<<"-> ";
        cq.pop();
    }cout<<first<<endl;


    return 0;
}

