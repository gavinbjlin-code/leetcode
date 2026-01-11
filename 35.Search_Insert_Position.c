int searchInsert(int* nums, int numsSize, int target)
{
    int Left = 0;
    int Right = numsSize - 1;

    while(Left <= Right)
    {
        int Middle = Left + (Right - Left) / 2;

        if(nums[Middle] == target)
        {
            return Middle;
        }
        else if(nums[Middle] > target)
        {
            Right = Middle - 1;
        }
        else Left = Middle + 1;
    }
    return Left;
}