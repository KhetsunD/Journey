public class Node{
    String data;
    Node next;
    public Node(String str){
        this.data=str;
        next=null;
    }
    public Node(Node z){
        data=z.data;
        next=null;
    }
}