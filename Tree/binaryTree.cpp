#include <bits/stdc++.h>
using namespace std;
struct node{
    int data;
    struct node *left;
    struct node *right;
};

/*****************************************************************/

void PreOrder(node* t){
    if(t!=NULL){
        cout<<t->data<<" ";
        PreOrder(t->left);
        PreOrder(t->right);
    }
}

/*****************************************************************/

void InOrder(node* t){
    if(t!=NULL){
        InOrder(t->left);
        cout<<t->data<<" ";
        InOrder(t->right);
    }
}

/*****************************************************************/

void PostOrder(node* t){
    if(t!=NULL){
        PostOrder(t->left);
        PostOrder(t->right);
        cout<<t->data<<" ";
    }
}

/*****************************************************************/

node* newNode(char t){
    node *p=new node;
    p->data=t;
    p->left=NULL;
    p->right=NULL;
    return p;
}

/*****************************************************************/

void createTree(node *t){
    int c;
    cout<<"Whether left of "<<t->data<<" exist ? (0/1): ";
    cin>>c;
    if(c==1){
        int x;
        cout<<"Input the data of left node : ";
        cin>>x;
        node *p=newNode(x);
        t->left=p;
        createTree(p);
    }
    cout<<"Whether right of "<<t->data<<" exist ? (0/1): ";
    cin>>c;
    if(c==1){
        int x;
        cout<<"Input the data of right node : ";
        cin>>x;
        node *p=newNode(x);
        t->right=p;
        createTree(p);
    }
 }

 /*****************************************************************/

int sumOfNodes(node *t){
    if(t==NULL){
        return 0;
    }
    else{
        return t->data+sumOfNodes(t->left)+sumOfNodes(t->right);
    }
}

/*****************************************************************/
 
bool isStrictly(node *t){
    if(t==NULL){
        return true;
    }
    if((t->left==NULL && t->right!=NULL) || (t->left!=NULL && t->right==NULL)){
        return false;
    }
    return isStrictly(t->left) && isStrictly(t->right);
}

/*****************************************************************/

int countNodes(node *t){
    if(t==NULL){
        return 0;
    }
    else{
        return 1+countNodes(t->left)+countNodes(t->right);
    }
}

/*****************************************************************/

int height(node *t){
    if(t==NULL){
        return 0;
    }
    else{
        int l=height(t->left);
        int r=height(t->right);
        if(l>r){
            return l+1;
        }
        else{
            return r+1;
        }
    }
}

/*****************************************************************/

bool isComplete(node *t){
    int n=countNodes(t);
    int h=height(t);
    if(n==(1<<h)-1){
        return true;
    }
    else{
        return false;
    }
    
}

/*****************************************************************/

int main() {
    node *root=newNode('c');
    root->left=newNode('x');
    root->left->left=newNode('t');
    root->right=newNode('y');
    root->right->right=newNode('n');
    root->right->left=newNode('m');
    cout<<"InOrder Traversal => ";
    InOrder(root);
    cout<<endl<<"PostOrder Traversal => ";
    PostOrder(root);
    cout<<endl<<"PreOrdered Traversal => ";
    PreOrder(root);
    cout<<endl<<"Is Strictly? => "<<isStrictly(root)<<endl;
    cout<<"Is Complete? => "<<isComplete(root)<<endl;
    return 0;
     

    //    int x;
    //    cout<<"Input the data of root node : ";
    //    cin>>x;
    //    node *root=newNode(x);
    //    createTree(root);
    //    cout<<endl;
    //    cout<<"InOrder Traversal => ";
    //    InOrder(root);
    //    cout<<endl<<"PostOrder Traversal => ";
    //    PostOrder(root);
    //    cout<<endl<<"PreOrdered Traversal => ";
    //    PreOrder(root);

    //    cout<<endl<<"Sum of all nodes => ";
    //    cout<<sumOfNodes(root);
}