int minDepth(struct TreeNode *root)
{
    if(root == NULL) return 0;

    struct TreeNode *queue[100005];
    int Front = 0;
    int Rear = 0;

    queue[Rear++] = root;
    int Depth = 1;
    while(Front < Rear)
    {
        int levelSize = Rear - Front;

        for(int i = 0; i < levelSize; i++)
        {
            struct TreeNode *Current = queue[Front++];

            if(Current->left == NULL && Current->right == NULL)
            {
                return Depth;
            }

            if(Current->left != NULL)
            {
                queue[Rear++] = Current->left;
            }
            if(Current->right != NULL)
            {
                queue[Rear++] = Current->right;
            }
        }

        Depth++;
    }
    return Depth;
}