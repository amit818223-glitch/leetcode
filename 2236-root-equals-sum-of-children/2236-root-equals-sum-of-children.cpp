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
    bool checkTree(TreeNode* root) {
       TreeNode* left= root->left;
       int l=left->val;
        TreeNode* right= root->right;
        int r=right->val;
        int sum=r+l;
        if(sum==root->val){
            return true;
        }
      else{
        return false;
      }

    }
};