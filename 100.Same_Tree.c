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

    visitTree(Tree1->left, Tree2->left, True);
    visitTree(Tree1->right, Tree2->right, True);
}

bool isSameTree(struct TreeNode* p, struct TreeNode* q)
{
    int True = 1;
    visitTree(p, q, &True);
    return True;
}