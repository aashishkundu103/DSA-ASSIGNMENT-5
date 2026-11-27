#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node* next;};
Node* read(){int n,x;cin>>n;Node *h=nullptr,*t=nullptr;while(n-- >0){cin>>x;Node *p=new Node{x,nullptr};if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}cout<<endl;}

int main() {
Node*h=nullptr;int c,x,y;cout<<"1 Insert first 2 Insert last 3 Before 4 After 5 Delete first 6 Delete last 7 Delete value 8 Search 9 Display 10 Exit\n";while(cin>>c&&c!=10){if(c>=1&&c<=4){cin>>x;Node**p=&h;if(c==2)while(*p)p=&(*p)->next;if(c>=3){cin>>y;while(*p&&(*p)->data!=y)p=&(*p)->next;if(!*p)continue;if(c==4)p=&(*p)->next;}*p=new Node{x,*p};}else if(c>=5&&c<=7){Node**p=&h;if(c==6)while(*p&&(*p)->next)p=&(*p)->next;if(c==7){cin>>x;while(*p&&(*p)->data!=x)p=&(*p)->next;}if(*p){Node*t=*p;*p=t->next;delete t;}}else if(c==8){cin>>x;Node*p=h;int i=1;while(p&&p->data!=x){p=p->next;i++;}cout<<(p?i:-1)<<endl;}else if(c==9)show(h);}
    return 0;
}
