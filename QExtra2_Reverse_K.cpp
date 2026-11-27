#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}
Node* rev(Node*h,int k){Node*t=h;for(int i=0;i<k;i++){if(!t)return h;t=t->next;}Node*p=nullptr,*c=h;for(int i=0;i<k;i++){Node*n=c->next;c->next=p;p=c;c=n;}h->next=rev(c,k);return p;}
int main() {
Node*h=read();int k;cin>>k;if(k>0)h=rev(h,k);show(h);
    return 0;
}
