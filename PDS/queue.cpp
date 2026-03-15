#include<iostream>
using namespace std;
class queue{
    public:
    int front=0;
    int rear=0;
    static const int cap=20;
    int queues[cap];
    void enqueue(int n){
        if (isFull()){
            cout<<"Queue overflow"<<endl;
        }else{
            queues[rear++]=n;
        }
    }
    int dequeue(){
        if(isEmpty()){
            cout<<"Queue is empty"<<endl;
            return NULL;
        }else{
            return queues[front++];
        }
    }
    int peek(){
        if(isEmpty()){
            cout<<"Queue is empty"<<endl;
            return -0;
        }else{
            return queues[front];
        }
    }
    bool isEmpty(){
        if(rear==front){
            rear=0;
            front=0;
            return true;
        }
        return false;
    }
    bool isFull(){
        if(rear==cap){
            return true;
        }
        return false;
    }
};
int main(){
    queue q;
    q.enqueue(5);
    cout<<q.dequeue()<<endl;
    cout<<q.dequeue()<<endl;
}