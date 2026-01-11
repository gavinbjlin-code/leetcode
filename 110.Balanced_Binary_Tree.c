#define MAX(a, b) ((a) > (b) ? (a) : (b))

int checkHeight(struct TreeNode* Node)
{
    if (Node == NULL) return 0;

    int leftHeight = checkHeight(Node->left);
    if (leftHeight == -1) return -1;

    int rightHeight = checkHeight(Node->right);
    if (rightHeight == -1) return -1;

    if (abs(leftHeight - rightHeight) > 1)
    {
        return -1;
    }

    return MAX(leftHeight, rightHeight) + 1;
}

bool isBalanced(struct TreeNode* root)
{
    return checkHeight(root) != -1;
}