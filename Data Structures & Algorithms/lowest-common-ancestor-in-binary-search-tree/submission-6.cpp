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
        cout<<root->val<<"\n";

        pair<TreeNode*, pair<bool, bool>> l = {nullptr, {false, false}};
        pair<TreeNode*, pair<bool, bool>> r = {nullptr, {false, false}};
        
        if(root->val > p->val) l = lca(root->left, p, q);
        else if(root->val < p->val) l = lca(root->right, p, q);
        else l = {nullptr, {true, false}};
        if(l.first) return {l.first, {true, true}};

        if(root->val > q->val) r = lca(root->left, p, q);
        else if(root->val < q->val) r = lca(root->right, p, q);
        else r = {nullptr, {false, true}};
        if(r.first) return {r.first, {true, true}};

        if((l.second.first && r.second.second) || (l.second.second && r.second.first)) return {root, {true, true}};
        
        return {nullptr, {l.second.first || r.second.first, l.second.second || r.second.second}};
    }
};
