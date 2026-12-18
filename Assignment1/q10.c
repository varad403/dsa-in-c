struct TreeNode* createNode(int val) {
    struct TreeNode* node =
        (struct TreeNode*)malloc(sizeof(struct TreeNode));

    node->val = val;
    node->left = NULL;
    node->right = NULL;

    return node;
}

struct TreeNode** generate(int start, int end, int* returnSize) {
    if (start > end) {
        struct TreeNode** arr =
            (struct TreeNode**)malloc(sizeof(struct TreeNode*));

        arr[0] = NULL;
        *returnSize = 1;

        return arr;
    }

    struct TreeNode** result =
        (struct TreeNode**)malloc(1000 * sizeof(struct TreeNode*));

    *returnSize = 0;

    for (int i = start; i <= end; i++) {
        int leftSize, rightSize;

        struct TreeNode** left =
            generate(start, i - 1, &leftSize);

        struct TreeNode** right =
            generate(i + 1, end, &rightSize);

        for (int j = 0; j < leftSize; j++) {
            for (int k = 0; k < rightSize; k++) {
                struct TreeNode* root = createNode(i);

                root->left = left[j];
                root->right = right[k];

                result[(*returnSize)++] = root;
            }
        }

        free(left);
        free(right);
    }

    return result;
}

struct TreeNode** generateTrees(int n, int* returnSize) {
    return generate(1, n, returnSize);
}
