bool isPalindrome(char* s)
{
    int s_count = 0;
    int s_Len = strlen(s);

    for(int i = 0; i < s_Len; i++)
    {
        char c = s[i];
        if(c >= 'A' && c <= 'Z')
        {
            s[s_count++] = c + 32;
        }
        else if(c >= 'a' && c <= 'z')
        {
            s[s_count++] = c;
        }
        else if(c >= '0' && c <= '9')
        {
            s[s_count++] = c;
        }
    }

    for(int i = 0; i < s_count / 2; i++)
    {
        if(s[i] != s[s_count - 1 - i]) return false;
    }
    return true;
}