#include <iostream>
using namespace std;

struct Node{char data;Node*prev,*next;};
Node* head=nullptr;

void insertEnd(char c){
    Node*n=new Node{c,nullptr,nullptr};
    if(!head){head=n;return;}
    Node*cur=head;while(cur->next)cur=cur->next;
    cur->next=n;n->prev=cur;
}
bool isPalindrome(){
    if(!head)return true;
    Node*l=head,*r=head;
    while(r->next)r=r->next;
    while(l!=r && r->next!=l){
        if(l->data!=r->data)return false;
        l=l->next;r=r->prev;
    }
    return true;
}

int main(){
    string s="RADAR";
    for(char c:s)insertEnd(c);
    cout<<(isPalindrome()?"True":"False")<<endl;
}
