#include <bits/stdc++.h>
using namespace std;
struct Node{int coef,power;Node*next;};
Node*read(){int n,c,p;cin>>n;Node*h=nullptr,**t=&h;while(n-- >0){cin>>c>>p;*t=new Node{c,p,nullptr};t=&(*t)->next;}return h;}
int main() {
Node*a=read(),*b=read(),*h=nullptr,**tail=&h;while(a||b){int c,p;if(!b||(a&&a->power>b->power)){c=a->coef;p=a->power;a=a->next;}else if(!a||b->power>a->power){c=b->coef;p=b->power;b=b->next;}else{c=a->coef+b->coef;p=a->power;a=a->next;b=b->next;}if(c){*tail=new Node{c,p,nullptr};tail=&(*tail)->next;}}for(Node*t=h;t;t=t->next)cout<<"["<<t->coef<<","<<t->power<<"] ";
    return 0;
}
