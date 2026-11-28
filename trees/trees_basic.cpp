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
void display(node *root)
{
    if(root == NULL) return;
    cout<<root->val<<" ";
    display(root->left);  //  print left side 
    display(root->right);  // print right side
}
int sum(node* root)
{
     if(root == NULL) return 0;
     return root->val+sum(root->left)+sum(root->right);
}
int size(node *root)
{
    if(root==NULL) return 0;
    return 1+size(root->left)+size(root->right);
}
int maxx(node *root)
{
    if(root == NULL) return INT_MIN;
    // int maxi=root->val;
    // maxi=max(maxi,maxx(root->left));
    // maxi=max(maxi,maxx(root->right));
    // return maxi;
     return max(root->val,max(maxx(root->left),maxx(root->right)));
}
int level(node *root)
{
    if(root == NULL) return 0;
    return 1+ max(level(root->left), level(root->right));
}
int main() 
{
    node *a=new node(10);  // root node
    node *b=new node(22);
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
    display(a);
    cout<<endl<<maxx(a)<<endl;
    // cout<<size(a);
    // cout<<endl<<level(a);
}