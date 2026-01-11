void Traversal(int *result, int *index, struct TreeNode* Node)
{
    if(Node == NULL) return;

    Traversal(result, index, Node->left);
    result[(*index)++] = Node->val;
    Traversal(result, index, Node->right);
}

int* inorderTraversal(struct TreeNode* root, int* returnSize)
{
    int count = 0;
    int *result = (int *)malloc(sizeof(int) * 105);
    Traversal(result, &count, root);
    *returnSize = count;
    return result;
}