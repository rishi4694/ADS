#include<iostream>
using namespace std;
struct node
{
 	struct node *next[26];
 	int we;
};

/****************************************************************/

node *MakeNode(){
  	node *p;
  	p=new node;
  	for(int i=0; i<26; i++)
  	p->next[i]=NULL;
  	p->we=0;
  	return p;
}

/****************************************************************/

node *TrieInsertion(node *root, string str){
    node *p, *t=root;
    for(auto c:str){
	 	int x=c-'a';
        if(t->next[x]==NULL){
            p=MakeNode();
	 	    t->next[x]=p;
            t=p;
        }
        else{
            t=t->next[x];
        }
	}	
    t->we=1;
    return root;
  }

  /****************************************************************/

bool TrieSearch(node *root, string str){
    node *t=root;
    for(auto c:str){
        int x=c-'a';
        if(t->next[x]!=NULL){
            t=t->next[x];
        }
        else
            return false;
    }
    if(t->we==1)
        return true;
    else
        return false;
}

/****************************************************************/

int main(){
    node *root=MakeNode();
    root=TrieInsertion(root, "apple");
    root=TrieInsertion(root, "able");
    root=TrieInsertion(root, "ball");
    root=TrieInsertion(root, "sun");
    root=TrieInsertion(root, "son");
    root=TrieInsertion(root, "sweep");
    root=TrieInsertion(root, "sweeper");

    cout<<TrieSearch(root, "apple")<<endl;
    cout<<TrieSearch(root, "able")<<endl;
    cout<<TrieSearch(root, "sweep")<<endl;
    cout<<TrieSearch(root, "sweeper")<<endl;
    cout<<TrieSearch(root, "app")<<endl;
    return 0;
}
