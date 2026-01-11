void getNext(int *Next, char *needle)
{
    int index = 0;
    for(int i = 1; needle[i] != '\0'; i++)
    {
        while(index > 0 && needle[i] != needle[index])
        {
            index = Next[index - 1];
        }
        if(needle[i] == needle[index]) index++;

        Next[i] = index;
    }
}

int strStr(char* haystack, char* needle)
{
    int needle_Length = strlen(needle);
    int *Next = (int *)calloc((needle_Length + 1), sizeof(int));

    getNext(Next, needle);

    int index = 0;
    for(int i = 0; haystack[i] != '\0'; i++)
    {
        while(index > 0 && haystack[i] != needle[index])
        {
            index = Next[index - 1];
        }
        if(haystack[i] == needle[index]) index++;

        if(index == needle_Length)
        {
            free(Next);
            return i - index + 1;
        }
    }
    free(Next);
    return -1;
}