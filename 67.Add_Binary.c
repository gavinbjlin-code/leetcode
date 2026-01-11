char* addBinary(char* a, char* b)
{
    int Carry = 0;
    int a_Len = strlen(a);
    int b_Len = strlen(b);

    int max_Len = ((a_Len > b_Len) ? a_Len: b_Len) + 1;
    char *result = (char *)malloc(sizeof(char) * (max_Len + 1));
    int a_index = a_Len - 1;
    int b_index = b_Len - 1;
    int result_index = max_Len - 1;

    result[max_Len] = '\0';

    while(a_index >= 0 || b_index >= 0 || Carry)
    {
        int sum = Carry;
        if(a_index >= 0)
        {
            sum += a[a_index--] - '0';
        }
        if(b_index >= 0)
        {
            sum += b[b_index--] - '0';
        }
        Carry = sum / 2;
        result[result_index--] = (sum % 2) + '0';
    }

    if(result_index == -1) return result;
    else return result + 1;
}