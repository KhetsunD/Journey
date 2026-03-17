//may be wrong. Done in 12th grade

import java.util.*;
public class LinkedList2{
    Node head;
    public LinkedList2(){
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
    public void insert(String str,int n){
        Node node= new Node(str);
        if(n>=length()){
            System.out.print("not possible");
            System.exit(0);
        }
        if(n==0){
            Node temp=head;
            head= node;
            head.next=temp;
        }else{
            Node temp=head;
            for(int i=0;i<n-1;i++){
                temp=temp.next;
            }
            Node temp1=temp.next;
            temp.next=node;
            node.next=temp1;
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
    public void delete(int n){
        if(head==null||n>=length()){
            System.out.println("not possible");
            System.exit(0);
        }
        if(n==0){
            head=head.next;
        }else{
            Node temp=head;
            for(int i=0;i<n-1;i++){
                temp=temp.next;
            }
            Node temp1=temp.next.next;
            temp.next.next=null;
            temp.next=temp1;
        }
    }
    public void print(){
        Node temp=head;
        while(temp!=null){
            System.out.println(temp.data);
            temp=temp.next;
        }
    }
    public static void main(){
        LinkedList2 ll= new LinkedList2();
        ll.insert("computer");
        ll.insert("is");
        ll.insert("good");
        ll.insert("very",2);
        ll.delete();
        ll.delete(2);
        ll.print();
    }
}