char* longestCommonPrefix(char** strs, int strsSize)
{
    if(strsSize == 0) return "";

    for(int i = 0; strs[0][i] != '\0'; i++)
    {
        char ith_Char = strs[0][i];
        
        for(int j = 0; j < strsSize; j++)
        {
            if(strs[j][i] == '\0' || strs[j][i] != ith_Char)
            {
                strs[0][i] = '\0';
                return strs[0];
            }
        }
    }
    return strs[0];
}