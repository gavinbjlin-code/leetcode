int lengthOfLongestSubstring(char* s)
{
    int end = 0;
    int start = 0;
    int Maximum = 0;
    int String_Len;
    int s_Len = strlen(s);
    int Bucket[128];
    for(int i = 0; i < 128; i++) Bucket[i] = -1;

    while(end < s_Len)
    {
        char Current_Char = s[end];
        if(Bucket[Current_Char] >= start) start = Bucket[Current_Char] + 1;
        String_Len = end - start + 1;
        if(String_Len > Maximum) Maximum = String_Len;
        Bucket[Current_Char] = end;
        end++;
    }
    return Maximum;
}