#include <iostream>
using namespace std;
struct node
{
    int data;
    struct node *next;
};

node *getNode(){
    node *p;
    p=(struct node*)malloc(sizeof(struct node));
    return p;
}

node *insBeg(node *head,int x){
    node *p;
    p=getNode();
    p->data=x;
    p->next=head;
    head=p;
    return head;
}

node *delBeg(node *head){
    node *p;
    p = head;
    head = head->next;
    int x= p->data;
    cout<<"Deleted node is->"<<x<<endl;
    free(p);
    return head;
} 

node *insEnd(node *head,int x){
    node *p,*temp=head;
    p=getNode();
    p->data=x;

    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=p;
    return head;
}

void traverse(node *head){
    node *p;
    p=head;
    while(p!= NULL){
        cout<<p->data<<",";
        p=p->next;
    }
}
int main(){
     node *head=NULL;
     head=insBeg(head,1);
     head=insBeg(head,2);
     head=insBeg(head,3);
     head=insBeg(head,4);
     head=insBeg(head,5);
     traverse(head);
     cout<<endl;
     
     head=insEnd(head,6);
     traverse(head);
     head=delBeg(head);
     cout<<endl;

     traverse(head);
}
