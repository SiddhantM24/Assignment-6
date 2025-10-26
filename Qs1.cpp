#include <iostream>
using namespace std;

// ---------- Doubly Linked List ----------
struct DNode {
    int data;
    DNode* prev;
    DNode* next;
};
DNode* dHead = nullptr;

void insertFrontD(int val) {
    DNode* n = new DNode{val,nullptr,dHead};
    if (dHead) dHead->prev = n;
    dHead = n;
}
void insertEndD(int val) {
    DNode* n = new DNode{val,nullptr,nullptr};
    if (!dHead) { dHead = n; return; }
    DNode* cur=dHead;
    while(cur->next) cur=cur->next;
    cur->next=n; n->prev=cur;
}
void deleteNodeD(int key) {
    DNode* cur=dHead;
    while(cur && cur->data!=key) cur=cur->next;
    if(!cur){cout<<"Not found\n";return;}
    if(cur->prev) cur->prev->next=cur->next;
    else dHead=cur->next;
    if(cur->next) cur->next->prev=cur->prev;
    delete cur;
}
void searchNodeD(int key){
    int pos=1; DNode*cur=dHead;
    while(cur){ if(cur->data==key){cout<<"Found at "<<pos<<"\n";return;}
        cur=cur->next;pos++; }
    cout<<"Not found\n";
}
void displayD(){
    DNode*cur=dHead; cout<<"Doubly: ";
    while(cur){cout<<cur->data<<" ";cur=cur->next;}
    cout<<"\n";
}

// ---------- Circular Linked List ----------
struct CNode{int data; CNode*next;};
CNode* cHead=nullptr;

void insertFrontC(int val){
    CNode*n=new CNode{val,nullptr};
    if(!cHead){cHead=n;n->next=n;}
    else{CNode*last=cHead;while(last->next!=cHead)last=last->next;
         n->next=cHead;last->next=n;cHead=n;}
}
void insertEndC(int val){
    CNode*n=new CNode{val,nullptr};
    if(!cHead){cHead=n;n->next=n;return;}
    CNode*last=cHead;while(last->next!=cHead)last=last->next;
    last->next=n;n->next=cHead;
}
void deleteNodeC(int key){
    if(!cHead)return;
    CNode*cur=cHead,*prev=nullptr;
    do{
        if(cur->data==key){
            if(cur==cHead){
                CNode*last=cHead;
                while(last->next!=cHead)last=last->next;
                if(cHead->next==cHead){delete cHead;cHead=nullptr;return;}
                last->next=cHead->next;cHead=cHead->next;
            }else prev->next=cur->next;
            delete cur;return;
        }
        prev=cur;cur=cur->next;
    }while(cur!=cHead);
    cout<<"Not found\n";
}
void searchNodeC(int key){
    if(!cHead){cout<<"Empty\n";return;}
    CNode*cur=cHead;int pos=1;
    do{
        if(cur->data==key){cout<<"Found at "<<pos<<"\n";return;}
        cur=cur->next;pos++;
    }while(cur!=cHead);
    cout<<"Not found\n";
}
void displayC(){
    if(!cHead){cout<<"Empty\n";return;}
    CNode*cur=cHead;
    do{cout<<cur->data<<" ";cur=cur->next;}while(cur!=cHead);
    cout<<"\n";
}

int main(){
    int ch,sub,val,key;
    do{
        cout<<"\n1.Doubly  2.Circular  3.Exit: ";cin>>ch;
        switch(ch){
        case 1:
            cout<<"1.InsertFront 2.InsertEnd 3.Delete 4.Search 5.Display: ";
            cin>>sub;
            if(sub==1){cin>>val;insertFrontD(val);}
            else if(sub==2){cin>>val;insertEndD(val);}
            else if(sub==3){cin>>key;deleteNodeD(key);}
            else if(sub==4){cin>>key;searchNodeD(key);}
            else if(sub==5)displayD();
            break;
        case 2:
            cout<<"1.InsertFront 2.InsertEnd 3.Delete 4.Search 5.Display: ";
            cin>>sub;
            if(sub==1){cin>>val;insertFrontC(val);}
            else if(sub==2){cin>>val;insertEndC(val);}
            else if(sub==3){cin>>key;deleteNodeC(key);}
            else if(sub==4){cin>>key;searchNodeC(key);}
            else if(sub==5)displayC();
            break;
        }
    }while(ch!=3);
}
