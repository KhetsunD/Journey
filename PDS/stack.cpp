# include <iostream>
using namespace std ;
class stack {
    public:
    static const int high=20;
    int stacks[high];
    int pointer =-1;
    void push(int n){
        if(isFull()){
            cout<<"stack overflow"<<endl;
        }else{
            stacks[++pointer]=n;
        }
    }
    int pop(){
        if(isEmpty()){
            cout<<"Stack underflow"<<endl;
            return -0;
        }else{
            return stacks[pointer--];
        }
    }
    int top(){
        if(isEmpty()){
            cout<<"Stack underflow"<<endl;
            return -0;
        }else{
            cout<<stacks[pointer];
        }
    }
    bool isEmpty(){
        if(pointer<0){
            return true;
        }
        return false;
    }
    bool isFull(){
        if(pointer==high-1){
            return true;
        }
        return false;
    }
};
int main(){
    stack s;
    s.pop();
    s.push(10);
    s.top();
    return 0;
}