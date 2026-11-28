#include<iostream>
#include<stack>
#include <climits>
#include <vector>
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
void preorder_iterative(node* root)
{
    stack<node*> st;
    st.push(root);
    while(st.size()>0)
    {
        node* temp=st.top();
        st.pop();

        cout<<temp->val<<" ";
        if(temp->right!=nullptr) st.push(temp->right);
        if(temp->left!=nullptr) st.push(temp->left);
    }
}
void postorder_iterative(node* root)
{
    stack<node*> st;
    vector<int> v;
    st.push(root);
    while(st.size()>0)
    {
        node* temp=st.top();
        st.pop();
        v.push_back(temp->val);
        if(temp->left!=nullptr) st.push(temp->left);
        if(temp->right!=nullptr) st.push(temp->right);
    }
     reverse(v.begin(),v.end());
     for(int i=0;i<v.size();i++)
     {
        cout<<v[i]<<" ";
     }
}
void inorder_iterative(node* root)
{
    stack<node*> st;
    node* tree= root;
    while(st.size()>0 || tree!=nullptr )
    {
        if(tree!=nullptr)
        {
            st.push(tree);
            tree=tree->left;
        }
        else {
            node * temp=st.top();
            st.pop();
            cout<<temp->val<<" ";
            tree=temp->right;
        }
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
    node *g=new node(7);

    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
   inorder_iterative(a);
}