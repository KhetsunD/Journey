#include <iostream>
using namespace std;
struct Stack{
    int cap;
    int* s;
    int top;
    Stack(int n){
        cap=n;
        s=new int[n];
        top=-1;
    }
    bool isFull(){
        return (top==cap-1);
    }
    bool isEmpty(){
        return (top<0);
    }
    void push(int n){
        if(isFull()){
            cout<<"Stack overflow";
            return;
        }
        s[++top]=n;
    }
    int pop(){
        if(isEmpty()){
            cout<<"stack underflow";
            return -9999;
        }
        return s[top--];
    }
    int peek(){
        if(isEmpty()){
            cout<<"stack underflow";
            return -9999;
        }
        return s[top];
    }
    ~Stack(){
        delete[] s;
    }
};