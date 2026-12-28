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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        pair<TreeNode*, pair<bool, bool>> res = lca(root, p, q);
        return res.first;
    }

    pair<TreeNode*, pair<bool, bool>> lca(TreeNode* root, TreeNode* p, TreeNode* q){
        if(!root){
            return {nullptr, {false, false}};
        }

        pair<TreeNode*, pair<bool, bool>> l = {nullptr, {false, false}};
        pair<TreeNode*, pair<bool, bool>> r = {nullptr, {false, false}};
        
        if(root->val > p->val || root->val > q->val) l = lca(root->left, p, q);
        if(l.first) return {l.first, {true, true}};
        if(root->val < p->val || root->val < q->val) r = lca(root->right, p, q);        
        if(r.first) return {r.first, {true, true}};

        if((l.second.first && r.second.second) || (l.second.second && r.second.first)) return {root, {true, true}};
        
        if(root == p || root == q){
            if(l.second.first || l.second.second || r.second.first || r.second.second) return {root, {true, true}};
            if(root==p) return {nullptr, {true, false}};
            if(root==q) return {nullptr, {false, true}};
        }
        
        return {nullptr, {l.second.first || r.second.first, l.second.second || r.second.second}};
    }
};
