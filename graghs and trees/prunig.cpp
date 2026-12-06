p8
#include <bits/stdc++.h>
using namespace std;

// struct TreeNode{
//     int val;
//     TreeNode* root;
//     TreeNode* left;
//     TreeNode* right;
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
// };

TreeNode pruneTree(TreeNode* root){
    if (root == nullptr){
        return nullptr;
    }
    root->right = pruneTree(root->right);
    root->left = pruneTree(root->left);
     if (root->val == 0 && root->left == nullptr && root->right == nullptr) {
            return nullptr;
        }

        return root;
    }
