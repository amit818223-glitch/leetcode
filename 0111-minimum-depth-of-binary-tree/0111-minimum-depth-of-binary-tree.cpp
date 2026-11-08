class Solution {
public:
    int minDepth(TreeNode* root) {
        if(root == NULL) {
            return 0;
        }

        int l = minDepth(root->left);
        int r = minDepth(root->right);

        if(root->left == NULL) {
            return 1 + r;
        }

        if(root->right == NULL) {
            return 1 + l;
        }

        return 1 + min(l, r);
    }
};