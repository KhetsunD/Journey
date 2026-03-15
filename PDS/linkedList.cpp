#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        next=NULL;
    }
};
struct LinkedList{
    Node* head;
    LinkedList(){
        head=NULL;
    }
    void insertF(Node* first){
        first->next=head;
        head=first;
    }
    void insertL(Node* last){
        if(head == NULL){
            head = last;
            return;
        }
        Node* temp= head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=last;
    }
    void insert(Node* n,int pos){
        if(head == NULL){
            head = n;
            return;
        }
        if(pos == 0){
            insertF(n);
            return;
        }
        Node* temp=head;
        int i=0;
        while(temp->next!=NULL&&i<pos-1){
            temp=temp->next;
            i++;
        }
        n->next=temp->next;
        temp->next=n;
    }
    void deleteL(){
        if(head==NULL) return;
        if(head->next==NULL){
            delete head;
            head=NULL;
            return;
        }
        Node* temp=head;
        while(temp->next->next!=NULL){
            temp=temp->next;
        }
        delete temp->next;
        temp->next=NULL;
    }
    void deleteF(){
        if(head==NULL)  return;
        Node* temp=head;
        head=head->next;
        delete temp;
    }
    void deletes(int pos){
        if(head==NULL)  return;
        if(pos == 0){
            deleteF();
            return;
        }
        Node* temp=head;
        int i=0;
        while(temp->next!=NULL&&i<pos-1){
            temp=temp->next;
            i++;
        }
        if(temp->next == NULL) return;
        Node* target=temp->next;
        temp->next=target->next;
        delete target;
    }
    void display(){
        Node* temp = head;
            while(temp != NULL){
                cout << temp->data << " -> ";
                temp = temp->next;
            }
        cout << "NULL\n";
    }
};
int main(){

    LinkedList l;

    l.insertF(new Node(10));
    l.insertL(new Node(20));
    l.insert(new Node(15),1);

    l.deletes(1);
    l.display();
}
