struct TreeNode *buildBST(int Left, int Right, int *nums)
{
    if(Left > Right) return NULL;
    int Middle = Left + (Right - Left) / 2;

    struct TreeNode *Root = (struct TreeNode *)malloc(sizeof(struct TreeNode));

    Root->val = nums[Middle];
    Root->left = buildBST(Left, Middle - 1, nums);
    Root->right = buildBST(Middle + 1, Right, nums);

    return Root;
}

struct TreeNode* sortedArrayToBST(int* nums, int numsSize)
{
    return buildBST(0, numsSize - 1, nums);
}