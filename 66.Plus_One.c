int* plusOne(int* digits, int digitsSize, int* returnSize)
{
    int index = digitsSize - 1;
    while(digits[index] == 9)
    {
        digits[index] = 0;
        if(index == 0)
        {
            int *digits_extend = (int *)calloc(digitsSize + 1, sizeof(int));
            digits_extend[0] = 1;
            *returnSize = digitsSize + 1;
            return digits_extend;
        }
        index--; 
    }
    digits[index]++;
    *returnSize = digitsSize;
    return digits;
}