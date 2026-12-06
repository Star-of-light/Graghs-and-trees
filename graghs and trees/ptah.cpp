p5
#include <bits/stdc++.h>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

void dfs(TreeNode* node, string path, vector<string>& result){

if(node == nullptr) return;
path += to_string(node->val);
if (node->left == nullptr && node->right == nullptr){
    result.push_back(path);
}else{
    path += "->";
    dfs(node-> left, path,result);
    dfs(node->right, path, result);

}
}
int main(){
 
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(5);


    vector<string> result;
    dfs(root, "", result);
    for(string p : result) {
        cout <<p << endl;
    }


    return 0;
}
//this was sttruggle, but shout out to the make of the problem, so horrible
