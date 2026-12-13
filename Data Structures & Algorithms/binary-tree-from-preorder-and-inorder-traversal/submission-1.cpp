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
    unordered_map<int, int> pos;
    int idx = 0;

    TreeNode* build(int i, int j, const vector<int>& preorder){
        if(i>j) return nullptr;
        int val = preorder[idx++];
        int k = pos[val];
        TreeNode* root = new TreeNode(val);
        root->left = build(i, k-1, preorder);
        root->right = build(k+1, j, preorder);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = inorder.size();
        for(int i = 0; i<n; i++){
            pos[inorder[i]] = i;
        }
        return build(0, n-1, preorder);    
    }
};
