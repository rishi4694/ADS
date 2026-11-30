#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* GetNode() {
    Node* p = new Node;
    p->next = NULL;
    return p;
}

Node* ENQueue(Node* pq, int x) {
    Node* newnode = GetNode();
    newnode->data = x;

    Node *p, *q;
    p = pq;
    q = NULL;

    while (p != NULL && x <= p->data) {
        q = p;
        p = p->next;
    }

    if (q != NULL) {
        q->next = newnode;
        newnode->next = p;
    } else {
        newnode->next = pq;
        pq = newnode;
    }

    return pq;
}
int DeQueue(Node*&pq){
    Node*p=pq;
    pq=pq->next;
    int x=p->data;
    delete p;
    return x;
}

void traverse(Node* head) {
    Node* p = head;

    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
    cout<<endl;
}

int main() {
    Node* pq = NULL;

    pq = ENQueue(pq, 10);
    pq = ENQueue(pq, 5);
    pq = ENQueue(pq, 50);
    pq = ENQueue(pq, 3);
    pq = ENQueue(pq, 13);
    pq = ENQueue(pq, 8);
    traverse(pq);
    
    DeQueue(pq);
    DeQueue(pq);
    traverse(pq);

    return 0;
} 
