import java.util.*;
public class StackInt{
    int top;
    int arr[];
    int cap;
    public StackInt(int cap){
        this.cap=cap;
        arr= new int[cap];
        top=-1;
    }
    public void push(int i){
        if(!isFull()){
            arr[++top]=i;
        }else{
            System.out.println("the stack is full");
        }
    }
    public int pop(){
        if(!isEmpty()){
            return arr[top--];
        }
        System.out.print("stack is empty");
        return Integer.MIN_VALUE;
    }
    public int peek(){
        if(!isEmpty()){
            return arr[top];
        }
        System.out.println("stack is empty: ");
        return Integer.MIN_VALUE;
    }
    private boolean isEmpty(){
        return top<0;
    }
    private boolean isFull(){
        return top==cap-1;
    }
    public int size(){
        return top;
    }
    public static void main(){
        StackInt si=new StackInt(5);
        si.push(5);
        System.out.println(si.pop());
        System.out.println(si.pop());
    }
}