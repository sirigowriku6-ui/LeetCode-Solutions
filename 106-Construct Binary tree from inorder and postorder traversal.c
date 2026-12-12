struct TreeNode* build(int* inorder, int* postorder, int left, int right, int* postIndex) {
    if (left > right) {
        return NULL;
    }

    int rootVal = postorder[*postIndex];
    (*postIndex)--;

    struct TreeNode* root = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    root->val = rootVal;
    root->left = NULL;
    root->right = NULL;

    int mid = left;
    while (mid <= right && inorder[mid] != rootVal) {
        mid++;
    }

    root->right = build(inorder, postorder, mid + 1, right, postIndex);
    root->left = build(inorder, postorder, left, mid - 1, postIndex);

    return root;
}

struct TreeNode* buildTree(int* inorder, int inorderSize, int* postorder, int postorderSize) {
    int postIndex = postorderSize - 1;
    return build(inorder, postorder, 0, inorderSize - 1, &postIndex);
}
