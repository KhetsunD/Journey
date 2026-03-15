#include <iostream>
using namespace std;
struct circQueue{
    int front=0;
    int rear=0;
    static const int cap=10;
    int queue[cap];
    bool isEmpty(){
        if (front==rear){
            return true;
        }
        return false;
    }
    bool isFull(){
        if((rear+1)%cap==front){
            return true;
        }
        return false;
    }
    void enqueue(int n){
        if(isFull()){
            cout<<"Queue overflow"<<endl;
        }else{
            rear=(rear+1)%cap;
            queue[rear]=n;
        }
    }
    void dequeue(){
        if(isEmpty()){
            cout<<"Queue underflow"<<endl;
        }else{
            front=(front+1)%cap;
        }
    }
    int peek(){
        if(isEmpty()){
            cout<<"Queue underflow"<<endl;
            return 100000000;
        }
        return queue[front];
    }
};
void main(){
    
}