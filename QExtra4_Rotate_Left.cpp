#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}

int main() {
Node*h=read();int k;cin>>k;if(!h)return 0;Node*t=h;int n=1;while(t->next){t=t->next;n++;}k=(k%n+n)%n;t->next=h;while(k--){t=h;h=h->next;}t->next=nullptr;show(h);
    return 0;
}
