// #include <cstddef>

// struct TreeNode {
//     int val;
//     TreeNode *left;
//     TreeNode *right;

//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
// };

// class Solution {
// public:
//     bool isValidBST(TreeNode *root) {
//         return validate(root, nullptr, nullptr);
//     }

// private:
//     bool validate(TreeNode *node, TreeNode *lower, TreeNode *upper) {
//         if (node == nullptr) {
//             return true;
//         }

//         if (lower != nullptr && node->val <= lower->val) {
//             return false;
//         }
//         if (upper != nullptr && node->val >= upper->val) {
//             return false;
//         }

//         return validate(node->left, lower, node) &&
//                validate(node->right, node, upper);
//     }
// };

#include <bits/stdc++.h>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

bool bfs(TreeNode* node){

if(node == nullptr) {
    return true;
}
if (node->left == nullptr  or node->right == nullptr){
    return true;
}else if (node->left <= node->right){
 return true;
}else{
    bfs(node-> left);
    bfs(node->right );

}
}
