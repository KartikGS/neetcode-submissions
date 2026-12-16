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
    unordered_map<int, int> mp;
    int idx = 0;

    TreeNode* build(int l, int r, const vector<int>& preorder){
        if(l>r) return nullptr;
        int val = preorder[idx++];
        TreeNode* root = new TreeNode(val);
        int m = mp[val];
        root->left = build(l, m-1, preorder);
        root->right = build(m+1, r, preorder);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        mp.clear();
        idx = 0;
        int n = inorder.size();
        for(int i = 0; i<n; i++) mp[inorder[i]] = i;
        return build(0, n-1, preorder);
    }
};
