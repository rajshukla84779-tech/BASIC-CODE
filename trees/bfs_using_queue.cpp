#include<iostream>
#include<queue>
using namespace std;
class node {
public:
    int val;
    node *left;
    node *right;
    node(int val)
    {
        this->val =val;
        left=right=nullptr;
    }
};
int levels (node *root)
{
    if(root==nullptr) return 0;
    return 1+max(levels(root->left),levels(root->right));
}
void displaywithlevel(node* root,int curr,int lvl)
{
    if(root==NULL) return ;
    if(curr==lvl) 
    {
        cout<<root->val<<" "; 
        return;
    }
    displaywithlevel(root->left,curr+1,lvl);
    displaywithlevel(root->right,curr+1,lvl);
   
}
void nthlevel(node *root)
{
    if(root==nullptr) return;
    int n= levels(root);
    for(int i=1;i<=n;i++)
    {
        displaywithlevel(root,1,i);
        cout<<endl;
    }
}

void levelorderqueue(node *root)
{
    queue<node*> q;
     q.push(root);
    while(q.size()>0)
    {
        int n= q.size();
        while(n!=0)
        {
        node *temp=q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=nullptr) q.push(temp->left);
        if(temp->right!=nullptr) q.push(temp->right);
        n--;
        }
        cout<<endl;
    }
    
}
int main()
{
    node* a = new node(1);  // root node
    node *b = new node(2);
    node *c = new node (3);
    node *d = new node (4);
    node *e= new node (5);
    node* f = new node(6);
    node *g = new node(7);
    node *h = new node (8);
    node *i = new node (9);
    node *j= new node (10);

    a->left = b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
   d->right=h; 
  levelorderqueue(a);
}
