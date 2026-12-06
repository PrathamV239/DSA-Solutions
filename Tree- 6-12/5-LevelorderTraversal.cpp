#include <bits/stdc++.h>
using namespace std;

struct Node{

  int val;
  Node* left;
  Node* right;

  Node() : val(0), left(nullptr), right(nullptr){}
  Node(int x) : val(x), left(nullptr), right(nullptr){}
  Node(int x, Node * right, Node *left) : val(x), left(left), right(right){}
};

vector<vector<int>> levelorder(Node* root){
    vector<vector<int>> ans;

    if(root == NULL)
      return ans;
    
      queue<Node*> q;
      q.push(root);
      while(!q.empty()){
        int size = q.size();
        vector<int> level;
        for(int i =0; i < size; i++){
          Node *node = q.front();
          q.pop();

          cout << node->val << " ";

          if(node -> left != NULL)  
            q.push(node->left);
          if(node -> right != NULL)
            q.push(node->right);
          level.push_back(node-> val);
        }
        ans.push_back(level);
      }
      return ans;
}




int main(){
  
  Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    cout << "Level Order Traversal:\n";

    levelorder(root);

    return 0;



}