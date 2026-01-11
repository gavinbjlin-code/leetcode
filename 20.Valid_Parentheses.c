bool isValid(char* s)
{
    int map[128] = {0};
    map['('] = 1;
    map['['] = 2;
    map['{'] = 3;
    map[')'] = 4;
    map[']'] = 5;
    map['}'] = 6;

    int Top = 0;
    int s_Length = strlen(s);

    if(s_Length % 2 != 0) return false;

    int *Stack = (int *)malloc(sizeof(int) * s_Length);

    for(int i = 0; i < s_Length; i++)
    {
        int Val = map[s[i]];
        if(Val == 1 || Val == 2 || Val == 3)
        {
            Stack[Top++] = map[s[i]];
        }
        else
        {
            if(Top == 0)
            {
                free(Stack);
                return false;
            }
            if(Val - 3 == Stack[Top-1])
            { 
                Top--;
            }
            else
            {
                free(Stack);
                return false;
            }
        }
    }

    free(Stack);
    return !Top;
}