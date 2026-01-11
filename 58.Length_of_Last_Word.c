int lengthOfLastWord(char* s)
{
    int count = 0;
    int s_Length = strlen(s);

    for(int i = s_Length - 1; i >= 0; i--)
    {
        if(s[i] == ' ')
        {
            if(count > 0) return count;
        }
        else count++;
    }
    return count;
}