#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}

int main() {
Node*h=read();int x,count=0;cin>>x;Node**p=&h;while(*p){if((*p)->data==x){Node*t=*p;*p=t->next;delete t;count++;}else p=&(*p)->next;}cout<<"Count: "<<count<<endl;show(h);
    return 0;
}
