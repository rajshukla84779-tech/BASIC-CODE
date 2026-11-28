#include<iostream>
using namespace std;
class node {
public:
    int val;
    node* left;
    node* right;
    node(int val)
    {
        this->val=val;
        left=right=nullptr;
    }
};
void left_traversal(node * root)
{
    if(root==nullptr) return ;
      if(root->left==nullptr && root->right==nullptr) return;
    cout<<root->val<<" ";
    left_traversal(root->left);
    if(root->left==NULL) left_traversal(root->right);
}
void right_traversal(node * root)
{
    if(root==nullptr) return ;
      if(root->left==nullptr && root->right==nullptr) return;
      right_traversal(root->right);
      if(root->right==NULL) right_traversal(root->left);
      cout<<root->val<<" ";
}
void leaf_traversal(node * root)
{
    if(root==nullptr) return;
    if(root->left==nullptr && root->right==nullptr)
    {
        cout<<root->val<<" ";
    }
    leaf_traversal(root->left);
    leaf_traversal(root->right);
}
void boundary_traversal(node* root)
{
    left_traversal(root);
    leaf_traversal(root);
    right_traversal(root->right);
}
int main ()
{
    node *a=new node(1);  // root node
    node *b=new node(2);
    node *c=new node(3);
    node *d=new node(4);
    node *e=new node(5);
    node *f=new node(6);
    node *g=new node(7);

    a->left=b;
    a->right=c;
   // b->left=d;
    b->right=e;
    c->left=f;
     f->right=g;
     boundary_traversal(a);
}