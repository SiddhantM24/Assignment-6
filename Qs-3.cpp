#include <iostream>
using namespace std;

struct DNode{int data;DNode*prev,*next;};
struct CNode{int data;CNode*next;};
DNode*dHead=nullptr;CNode*cHead=nullptr;

void insertEndD(int v){
    DNode*n=new DNode{v,nullptr,nullptr};
    if(!dHead){dHead=n;return;}
    DNode*cur=dHead;while(cur->next)cur=cur->next;
    cur->next=n;n->prev=cur;
}
void insertEndC(int v){
    CNode*n=new CNode{v,nullptr};
    if(!cHead){cHead=n;n->next=n;return;}
    CNode*cur=cHead;while(cur->next!=cHead)cur=cur->next;
    cur->next=n;n->next=cHead;
}
int sizeD(){int cnt=0;for(DNode*p=dHead;p;p=p->next)cnt++;return cnt;}
int sizeC(){if(!cHead)return 0;int cnt=0;CNode*p=cHead;
            do{cnt++;p=p->next;}while(p!=cHead);return cnt;}

int main(){
    insertEndD(1);insertEndD(2);insertEndD(3);
    insertEndC(10);insertEndC(20);
    cout<<"Size Doubly: "<<sizeD()<<endl;
    cout<<"Size Circular: "<<sizeC()<<endl;
}
