#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}

int main() {
Node*a=read(),*b=read(),*common=read();Node**p=&a;while(*p)p=&(*p)->next;*p=common;p=&b;while(*p)p=&(*p)->next;*p=common;Node*x=a,*y=b;while(x!=y){x=x?x->next:b;y=y?y->next:a;}if(x)cout<<x->data;else cout<<"NULL";
    return 0;
}
