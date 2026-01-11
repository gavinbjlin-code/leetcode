void visitTree(struct TreeNode *Tree1, struct TreeNode *Tree2, int *True)
{
    if(Tree1 == NULL && Tree2 == NULL) return;
    if(Tree1 == NULL || Tree2 == NULL)
    {
        *True = 0;
        return;
    }
    if(Tree1->val != Tree2->val)
    {
        *True = 0;
    }

    visitTree(Tree1->left, Tree2->right, True);
    visitTree(Tree1->right, Tree2->left, True);
}

bool isSymmetric(struct TreeNode* root)
{
    int True = 1;
    visitTree(root, root, &True);
    return True;
}