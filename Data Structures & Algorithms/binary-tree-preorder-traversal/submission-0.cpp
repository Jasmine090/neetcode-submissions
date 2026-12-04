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
    void DFS(TreeNode* node, vector<int> &re){
        if(node==nullptr) return;
        re.push_back(node->val);
        DFS(node->left, re);
        DFS(node->right, re);
        return;
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> re;
        DFS(root, re);
        return re;
    }
};