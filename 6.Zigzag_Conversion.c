char* convert(char* s, int numRows)
{
    int s_Length = strlen(s);
    char *Result = (char *)malloc(sizeof(char) * (s_Length + 1));
    
    if(numRows == 1 || s_Length <= numRows)
    {
        return s;
    }

    int Index = 0;
    int numRows_Spacing = 2 * numRows - 2;
    for(int i = 0; i < numRows; i++)
    {
        int Spacing = 2 * (numRows - i) - 2;
        for(int j = i; j < s_Length; j += numRows_Spacing)
        {
            Result[Index++] = s[j];

            int Diagonal_Index = j + Spacing;
            if(Diagonal_Index < s_Length && i != 0 && i != numRows - 1) Result[Index++] = s[Diagonal_Index];
        }
    }

    Result[s_Length] = '\0';
    return Result;
}