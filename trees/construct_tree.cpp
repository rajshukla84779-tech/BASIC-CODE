#include<iostream>
#include<queue>
#include<climits>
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
node* costruct(int arr[],int n)
{
    node *root =new node(arr[0]);
    queue<node*> q;
    int i=1;
    int j=2;
    q.push(root); 
    while(q.size()>0 && i<n)
    {
        node * temp = q.front();
        q.pop();
        node *lft;
        node *ryt;
        if(arr[i]!=INT_MIN) lft=new node (arr[i]);
        else lft=nullptr;
        if (j!=n && arr[j]!=INT_MIN) ryt=new node (arr[j]);
        else ryt=nullptr;

        temp->left=lft;
        temp->right=ryt;
        if(lft!=nullptr) q.push(lft);
        if(ryt!=nullptr) q.push(ryt);

        i+=2;
        j+=2;
    }
    return root;
}

void levelorderqueue(node *root)
{
    queue<node*> q;
     q.push(root);
    while(q.size()>0)
    {
        node *temp=q.front();
        cout<<temp->val<<" ";
        q.pop(); 
        if(temp->left!=nullptr) q.push(temp->left);
        if(temp->right!=nullptr) q.push(temp->right);
    }
    
}
int main()
{
    int arr[]={1,2,3,4,5,INT_MIN,6,INT_MIN,INT_MIN,7,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);
   node *root= costruct(arr,n);
  levelorderqueue(root);
}
