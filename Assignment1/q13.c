void recoverTree(struct TreeNode* root) {
    struct TreeNode *first = NULL, *second = NULL, *prev = NULL;

    struct TreeNode* current = root;

    while (current != NULL) {
        if (current->left == NULL) {
            if (prev != NULL && prev->val > current->val) {
                if (first == NULL)
                    first = prev;
                second = current;
            }

            prev = current;
            current = current->right;
        }
        else {
            struct TreeNode* temp = current->left;

            while (temp->right != NULL && temp->right != current)
                temp = temp->right;

            if (temp->right == NULL) {
                temp->right = current;
                current = current->left;
            }
            else {
                temp->right = NULL;

                if (prev != NULL && prev->val > current->val) {
                    if (first == NULL)
                        first = prev;
                    second = current;
                }

                prev = current;
                current = current->right;
            }
        }
    }

    int temp = first->val;
    first->val = second->val;
    second->val = temp;
}
