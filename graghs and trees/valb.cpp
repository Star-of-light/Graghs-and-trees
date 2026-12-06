p7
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
