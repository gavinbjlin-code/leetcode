void visitTree(struct TreeNode* Node, int depth, int *depthest)
{
    if(Node == NULL) return;
    if(depth > *depthest) *depthest = depth;

    visitTree(Node->left, depth + 1, depthest);
    visitTree(Node->right, depth + 1, depthest);   
}

int maxDepth(struct TreeNode* root)
{
    if(root == NULL) return 0;

    int depthest = 0;
    visitTree(root, 1, &depthest);
    return depthest;
}