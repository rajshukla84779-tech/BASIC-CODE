#include<iostream>
#include<queue>
#include<climits>
#include<algorithm>
#include<unordered_map>
using namespace std;
class node {
public:
    int val;
    node *left;
    node *right;
    node (int val)
    {
        this->val=val;
        left=right=nullptr;
    }
};
node* construct(int arr[],int n)
{
    queue<node*> q;
    node* root=new node(arr[0]);
    q.push(root);
    int i=1,j=2;
    while(q.size()>0 && i<n)
    {
        node *temp =q.front();
        q.pop();
        node*lft;
        node*ryt;
        if(arr[i]!=INT_MIN) lft=new node(arr[i]);
        else lft=nullptr;
        if(j!=n && arr[j]!=INT_MIN) ryt=new node(arr[j]);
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
void levelorderqueue(node* root){
    queue<node*> q;
    q.push(root);
    while(q.size()>0){
        int n=q.size();
        while(n--)
        {
        node* temp=q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=nullptr) q.push(temp->left);
        if(temp->right!=nullptr) q.push(temp->right);
        }
        cout<<endl;
    }
}
void topview(node* root)
{
    unordered_map<int,int> m; // <level,root->val>
    queue<pair<node*,int>> q;  // <node,level>
    pair<node*,int> pr;
    pr.first=root;
    pr.second=0;
    q.push(pr);
    while(q.size()>0)
    {
        node *temp = q.front().first; // node store from queue
        int level = q.front().second;  // level store from queue
        q.pop();
        if(m.find(level)==m.end()) m[level] = temp->val;
        if(temp->left!=NULL) {
              pair<node*,int> p;
                p.first=temp->left;
                p.second=level-1;
                q.push(p);
        }
        if(temp->right!=NULL) {
              pair<node*,int> p;
                p.first=temp->right;
                p.second=level+1;
                q.push(p);
        }
    }
    int minval=INT_MAX;
    int maxval=INT_MIN;
    for(auto ele : m)
    {
        cout<<ele.second<<" ";
        // minval=min(minval,ele.first);// lower level hai
        // maxval=max(maxval,ele.first);// higher level hai

    }
    // for(int i=minval;i<=maxval;i++)
    // {
    //     cout<<m[i]<<" ";
    // }
    cout<<endl;
}
int main()
{
  int arr[]={1,2,3,4,5,6,INT_MIN,INT_MIN,7,8,9,INT_MIN,5,8,5,3,INT_MIN,7,5,4,INT_MIN,6,3,7,INT_MIN,5};
    int n=sizeof(arr)/sizeof(arr[0]);
   node *root= construct(arr,n);
  levelorderqueue(root);
  cout<<endl<<endl;
  topview(root);
}
