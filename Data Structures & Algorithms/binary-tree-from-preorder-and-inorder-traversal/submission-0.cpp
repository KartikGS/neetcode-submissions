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
    int idx;

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int iSize = inorder.size();
        for(int i=0; i<iSize; i++) pos[inorder[i]] = i;
        idx=0;
        return build(0, iSize-1, preorder, inorder);
    }

    TreeNode* build(int i, int j, const vector<int>& preorder, const vector<int>& inorder){
        if(i>j || idx>=preorder.size()) return nullptr;
        int val = preorder[idx];
        idx++;
        TreeNode* root = new TreeNode(val);
        if(idx>=preorder.size()) return root;
        root->left = build(i, pos[val]-1, preorder, inorder);
        root->right = build(pos[val]+1, j, preorder, inorder);
        return root;
    }
};
//

//created [1, 2, 3]

//preorder 1
//build [2]
//left  = build []
//right = build []
//