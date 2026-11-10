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

       int maxa(TreeNode* root,int &maxi){
        if(root==NULL){
            return 0;
        }
        int l=max(0,maxa(root->left,maxi));
        int r=max(0,maxa(root->right,maxi));
        maxi=max(maxi,l+r+root->val);
        return root->val + max(r,l);

       }

    int maxPathSum(TreeNode* root) {
        int maxi=INT_MIN;
        maxa(root,maxi);
        return maxi;
    }
};