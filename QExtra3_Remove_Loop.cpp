#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}

int main() {
Node*h=read();int pos;cin>>pos;Node*t=h,*target=nullptr;int i=1;while(t){if(i++==pos)target=t;if(!t->next)break;t=t->next;}if(t)t->next=target;Node*s=h,*fast=h;while(fast&&fast->next){s=s->next;fast=fast->next->next;if(s==fast){s=h;while(s!=fast){s=s->next;fast=fast->next;}while(fast->next!=s)fast=fast->next;fast->next=nullptr;break;}}show(h);
    return 0;
}
