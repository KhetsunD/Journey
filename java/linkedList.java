//done in class 12 may be wrong
class Node{
    String data;
    Node next;
    public Node(String str){
        data=str;
        next=null;
    }
}

import java.util.*;
public class LinkedList{
    Node head;
    public LinkedList(){
        head=null;
    }
    public int length(){
        int count =0;
        Node temp=head;
        while(temp!=null){
            count++;
            temp=temp.next;
        }
        return count;
    }
    public void insert(String str){
        Node node= new Node(str);
        if(head==null){
            head=node;
        }else{
            Node temp=head;
            for(int i=0;i<length()-1;i++){
                temp=temp.next;
            }
            temp.next=node;
        }
    }
    public void delete(){
        Node temp=head;
        int count =0;
        if(head==null){
            System.out.println("not possible");
            System.exit(0);
        }
        if(length()==1){
            head=null;
        }
        while(count<length()-2){
            temp=temp.next;
            count++;
        }
        temp.next=null;
    }
    public void print(){
        Node temp=head;
        while(temp!=null){
            System.out.println(temp.data);
            temp=temp.next;
        }
    }
    public static void main(){
        LinkedList ll= new LinkedList();
        ll.insert("hello");
        ll.insert("hi");
        ll.print();
        ll.delete();
        ll.print();
        ll.delete();
        ll.print();
        ll.delete();
        ll.print();
    }
}