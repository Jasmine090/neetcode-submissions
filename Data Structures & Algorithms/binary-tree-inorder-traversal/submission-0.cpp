/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void DFS(TreeNode* root, vector<int> &re){
        if(root==nullptr) return;
        DFS(root->left, re);
        re.push_back(root->val);
        DFS(root->right, re);
        return;
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> re;
        DFS(root, re);
        return re;
    }
};