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

node* newNode(int t){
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

int countLeafNodes(node *t){
    if(t==NULL){
        return 0;
    }
    else if(t->left==NULL && t->right==NULL){
        return 1;
    }
    else{
        return countLeafNodes(t->left)+countLeafNodes(t->right);
    }
}

/*****************************************************************/

int c1(node *t){
    if(t==NULL){
        return 0;
    }
    else if(t->left==NULL && t->right==NULL){
        return 0;
    }
    else if(t->left!=NULL && t->right!=NULL){
        return c1(t->left)+c1(t->right);
    }
    else{
        return 1+c1(t->left)+c1(t->right);
    }
}

/*****************************************************************/

int c2(node *t){
    if(t==NULL){
        return 0;
    }
    else if(t->left==NULL && t->right==NULL){
        return 0;
    }
    else if(t->left!=NULL && t->right!=NULL){
        return 1+c2(t->left)+c2(t->right);
    }
    else{
        return c2(t->left)+c2(t->right);
    }
}

/*****************************************************************/

int height(node *t){
    if(t==NULL){
        return -1;
    }
    else{
        int lh=height(t->left);
        int rh=height(t->right);
        return max(lh, rh)+1;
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
    node *root=newNode(8);
    root->left=newNode(4);
    root->left->left=newNode(2);
    root->right=newNode(6);
    root->right->right=newNode(3);
    root->right->left=newNode(5);

    cout<<"InOrder Traversal => ";
    InOrder(root);

    cout<<endl<<"PostOrder Traversal => ";
    PostOrder(root);

    cout<<endl<<"PreOrdered Traversal => ";
    PreOrder(root);

    cout<<endl<<"Is Strictly? => "<<isStrictly(root)<<endl;

    cout<<"Is Complete? => "<<isComplete(root)<<endl;

    cout<<"Count of Nodes => "<<countNodes(root)<<endl;

    cout<<"Count of Leaf Nodes => "<<countLeafNodes(root)<<endl;

    cout<<"Height of Tree => "<<height(root)<<endl;
    
    cout<<"Count of Nodes with 1 Child => "<<c1(root)<<endl;

    cout<<"Count of Nodes with 2 Child => "<<c2(root)<<endl;

    cout<<"Sum of all nodes => "<<sumOfNodes(root)<<endl;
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