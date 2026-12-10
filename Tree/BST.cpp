#include <bits/stdc++.h>
using namespace std;
struct node{
    int data;
    struct node *left;
    struct node *right;
    struct node *father;
};

/*********************************************************************/

void InOrder(node* t){
    if(t!=NULL){
        InOrder(t->left);
        cout<<t->data<<" ";
        InOrder(t->right);
    }
}

/*********************************************************************/

node* newNode(int t){
    node *p=new node;
    p->data=t;
    p->left=NULL;
    p->right=NULL;
    p->father=NULL;
    return p;
}

/*********************************************************************/

node *BSTInsertion(node *t,int x){
    node *r=newNode(x), *p=t, *q=NULL;
    while(p!=NULL){
        q=p;
        if(x<p->data){
            p=p->left;
        }
        else{
            p=p->right;
        }
    }
    if (x<q->data){
        q->left=r;
        r->father=q;
    }
    else{
        q->right=r;
        r->father=q;
    }
    return t;
}

/*********************************************************************/

int BSTmin(node *t){
    while(t->left!=NULL)
        t=t->left;
    return t->data;
}

/*********************************************************************/

int BSTmax(node *t){
    while(t->right!=NULL)
        t=t->right;
    return t->data;
}

/*********************************************************************/

int BSTSuccessor(node *t,node *p){
    int q=BSTmin(p->right);
    if(p->right!=NULL){
        return q;
    }
    else{
        q=p->father;
        while (q!=NULL && q->right==p){
            p=q;
            q=q->father;
        } 
    }
    return q;

}

/*********************************************************************/

int main(){
    node*p=newNode(100);
    BSTInsertion(p,50);
    BSTInsertion(p,60);
    BSTInsertion(p,200);
    BSTInsertion(p,70);
    BSTInsertion(p,130);
    BSTInsertion(p,40);
    BSTInsertion(p,120);
    BSTInsertion(p,105);
    InOrder(p);
    cout<<endl;
    cout<<"maximum is: "<<BSTmax(p)<<endl;
    cout<<"minimum is: "<<BSTmin(p); 
}