#include <iostream>
using namespace std;
struct CircQ{
    int cap;
    int* q;
    int front;
    int rear;
    CircQ(int cap){
        this->cap=cap;
        q=new int[cap];
        front=rear=-1;
    }
    ~CircQ(){
        delete[] q;
    }
    bool isFull(){
        return ((rear+1)%cap==front);
    }
    bool isEmpty(){
        return(front==-1);
    }
    void enqueue(int n){
        if(isFull()){
            cout<<"queue is full";
            return;
        }
        if(isEmpty()){
            front=rear=0;
        }else{
            rear=(rear+1)%cap;
        }
        q[rear]=n;
    }
    int dequeue(){
        if(isEmpty()){
            cout<<"queue is empty";
            return 404;
        }
        int val=q[front];
        if(front==rear){
            front=rear=-1;
        }else{
            front=(front+1)%cap;
        }
        return val;
    }
};