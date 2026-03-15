#include <iostream>
using namespace std;
struct circQueue{
    int front=-1;
    int rear=-1;
    static const int cap=10;
    int queue[cap];
    bool isEmpty(){
        return (front==-1);
    }
    bool isFull(){
        return((rear+1)%cap==front);
    }
    void enqueue(int n){
        if(isFull()){
            cout<<"Queue overflow"<<endl;
            return;
        }else if(isEmpty()){
            front=0;
        }
        rear=(rear+1)%cap;
        queue[rear]=n;
        
    }
    void dequeue(){
        if(isEmpty()){
            cout<<"Queue underflow"<<endl;
            return;
        }
        if(front==rear){
            front=rear=-1;
        }else{
            front=(front+1)%cap;
        }
    }
    int peek(){
        if(isEmpty()){
            cout<<"Queue underflow"<<endl;
            return -1;
        }
        return queue[front];
    }
};
void main(){
    
}