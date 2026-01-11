int* getRow(int rowIndex, int* returnSize)
{
    *returnSize = rowIndex + 1;
    int *arr = (int *)malloc(sizeof(int) * (rowIndex + 1));

    arr[0] = 1;
    for(int i = 1; i <= rowIndex; i++)
    {
        arr[i] = 1;
        for(int j = i - 1; j > 0; j--)
        {
            arr[j] = arr[j] + arr[j - 1];
        }
    }
    return arr;
}