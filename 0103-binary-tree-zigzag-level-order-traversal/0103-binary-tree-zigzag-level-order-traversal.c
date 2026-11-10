/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

int countNodes(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int** zigzagLevelOrder(struct TreeNode* root, int* returnSize, int** returnColumnSizes) {

    *returnSize = 0;
    *returnColumnSizes = NULL;

    if (root == NULL) {
        return NULL;
    }

    int n = countNodes(root);

    int** result = (int**)malloc(n * sizeof(int*));
    *returnColumnSizes = (int*)malloc(n * sizeof(int));

    struct TreeNode** queue = (struct TreeNode**)malloc(n * sizeof(struct TreeNode*));

    int front = 0;
    int rear = 0;

    queue[rear++] = root;

    int leftToRight = 1;

    while (front < rear) {

        int size = rear - front;

        int* row = (int*)malloc(size * sizeof(int));

        for (int i = 0; i < size; i++) {

            struct TreeNode* node = queue[front++];

            int index;

            if (leftToRight) {
                index = i;
            }
            else {
                index = size - 1 - i;
            }

            row[index] = node->val;

            if (node->left != NULL) {
                queue[rear++] = node->left;
            }

            if (node->right != NULL) {
                queue[rear++] = node->right;
            }
        }

        result[*returnSize] = row;
        (*returnColumnSizes)[*returnSize] = size;

        (*returnSize)++;

        leftToRight = !leftToRight;
    }

    free(queue);

    return result;
}
