#include<iostream>
#include <climits>
#include <algorithm>
using namespace std;
class node{
public:
    int val;
    node* left;
    node* right;
    node(int val)
    {
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
int levels(node *root)
{
    if(root==NULL) return 0;
    return 1+max(levels(root->left),levels(root->right));
}
void display(node *root,int curr ,int level)
{
    if(root == NULL) return;
   if(curr==level) cout<<root->val<<" ";
    display(root->left,curr+1,level);  //  print left side 
    display(root->right,curr+1,level);  // print right side
}
void nthlevel(node *root,int curr,int lvl)
{
    if(root==NULL) return ;
    if(curr==lvl)
    {
         cout<<root->val<<" ";
         return ;
    }
    nthlevel(root->left,curr+1,lvl);
    nthlevel(root->right,curr+1,lvl);
}
void orderlevel(node *root)
{
    int n = levels(root);
    for(int i=1;i<=n;i++)
    {
        nthlevel(root,1,i);
        cout<<endl;
    }
}

int main() 
{
    node *a=new node(1);  // root node
    node *b=new node(2);
    node *c=new node(3);
    node *d=new node(4);
    node *e=new node(5);
    node *f=new node(6);
    node *g=new node(9);

    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
     c->right=g;
   orderlevel(a);
}



// void displaywithlevel(node* root,int curr,int lvl)
// {
//     if(root==NULL) return ;
//     if(curr==lvl) 
//     {
//         cout<<root->val<<" "; 
//         return;
//     }
//     if(lvl%2==0)
//     {
//         displaywithlevel(root->right,curr+1,lvl);
//     displaywithlevel(root->left,curr+1,lvl);
//     }
//     else {
//         displaywithlevel(root->left,curr+1,lvl);
//         displaywithlevel(root->right,curr+1,lvl);
//     }
// }