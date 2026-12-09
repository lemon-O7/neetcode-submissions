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
    bool check(TreeNode* p, TreeNode* q) {
        if(p == NULL || q == NULL) {
            if(p && !q) return false;
            if(!p && q) return false;
            if(p==NULL && q==NULL) return true;
        }
        return p->val == q->val
            && check(p->left, q->right)
            && check(p->right, q->left);
    }
    bool isSymmetric(TreeNode* root) {
        if(root->left && !root->right) return false;
        if(!root->left && root->right) return false;
        return check(root->left,root->right);
    }
};