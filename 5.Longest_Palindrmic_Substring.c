char* longestPalindrome(char* s)
{
    int maxStart = 0;
    int Longest_Len = 0;
    int s_Length = strlen(s);
    if(s_Length == 0) return "";

    for(int i = 0; i < s_Length; i++)
    {
        int Start = i;
        int End = i;

        while(Start >= 0 && End < s_Length && s[Start] == s[End])
        {
            Start--;
            End++;
        }

        int Current_Len = End - Start - 1;
        if(Current_Len > Longest_Len)
        {
            Longest_Len = Current_Len;
            maxStart = Start + 1;
        }

        Start = i;
        End = i + 1;

        while(Start >= 0 && End < s_Length && s[Start] == s[End])
        {
            Start--;
            End++;
        }

        Current_Len = End - Start - 1;
        if(Current_Len > Longest_Len)
        {
            Longest_Len = Current_Len;
            maxStart = Start + 1;
        }
    }
    char *result = (char*)malloc(sizeof(char) * (Longest_Len + 1));
    memcpy(result, &s[maxStart], Longest_Len);
    result[Longest_Len] = '\0';

    return result;
}