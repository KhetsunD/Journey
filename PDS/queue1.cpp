#include <iostream>
using namespace std;
struct Queue{
    int cap;
    int* q;
    int front;
    int rear;
    Queue(int cap){
        this->cap=cap;
        q=new int[cap];
        rear=front=-1;
    }
    ~Queue(){
        delete[] q;
    }
    bool isFull(){
        return (rear==cap-1);
    }
    bool isEmpty(){
        return (front>rear||front==-1);
    }
    void enqueue(int n){
        if(isFull()){
            cout<<"queue is full";
            return;
        }
        if(front==-1){
            front=0;
        }
        q[++rear]=n;
    }
    int dequeue(){
        if(isEmpty()){
            cout<<"queue is empty";
            return 0;
        }
        int val=q[front++];
        if(front>rear){
            rear=front=-1;
        }
        return val;
    }
};