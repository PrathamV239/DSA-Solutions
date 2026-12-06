#include <bits/stdc++.h>
using namespace std;

struct Node{
  int data;
  struct Node *left;
  struct Node* right;

  Node(int val){
    data = val;
    left = nullptr;
    right = nullptr;
  }
};



int main(){

  Node* root = new Node(1);

  root -> left = new Node(2);
  root -> right = new Node(3);

  root -> left -> right = new Node (5);

  // cout << "Level Order Traversal: ";
  //   printTree(root);

  //   cout << endl;

  return 0;
}



// Function to print the tree
// void printTree(Node* root) {
//     if (root == nullptr) {
//         return;
//     }

//     queue<Node*> q;
//     q.push(root);

//     while (!q.empty()) {
//         Node* current = q.front();
//         q.pop();

//         cout << current->data << " ";

//         if (current->left != nullptr) {
//             q.push(current->left);
//         }

//         if (current->right != nullptr) {
//             q.push(current->right);
//         }
//     }
// }
