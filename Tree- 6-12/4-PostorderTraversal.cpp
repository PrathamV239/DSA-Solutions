#include<bits/stdc++.h>
using namespace std;

struct Node{

  int data;
  struct Node *left;
  struct Node *right;

  Node(int val){
    data = val;
    left = nullptr;
    right = nullptr;
  }
};

void postorder(Node* root){
  if(root == nullptr)
    return;

  postorder(root -> left);
  postorder (root -> right);
  cout<<root-> data;
}

int main (){

  Node * root = new Node(1);
  root -> right = new Node(2);
  root -> left = new Node(3);
  root -> left -> left = new Node(4);
  root -> left -> right = new Node(5);

  cout<<"Post Order Traversal";
  postorder(root);
  return 0;
}