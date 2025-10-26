#include <iostream>
using namespace std;

struct Node{int data; Node*next;};
Node* head=nullptr;

void insertEnd(int val){
    Node*n=new Node{val,nullptr};
    if(!head){head=n;n->next=n;return;}
    Node*cur=head;while(cur->next!=head)cur=cur->next;
    cur->next=n;n->next=head;
}
void display(){
    if(!head)return;
    Node*cur=head;
    do{cout<<cur->data<<" ";cur=cur->next;}while(cur!=head);
    cout<<head->data<<endl; // repeat head value
}

int main(){
    insertEnd(20);insertEnd(100);insertEnd(40);insertEnd(80);insertEnd(60);
    display(); // Output: 20 100 40 80 60 20
}
