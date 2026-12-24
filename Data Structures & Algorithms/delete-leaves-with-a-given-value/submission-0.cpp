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
    TreeNode* leaf(TreeNode* root, int target) {
        if(root == NULL) return NULL;
        TreeNode *left = leaf(root->left,target);
        TreeNode *right = leaf(root->right,target);
        root->left = left;
        root->right = right;
        if(root->left == NULL && root->right == NULL && root->val == target) {
            return NULL;
        }
        else {
            return root;
        }
    }
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        
        return leaf(root,target);
    }
};