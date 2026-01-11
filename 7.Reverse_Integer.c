int reverse(int x)
{
    long long Result_Sum = 0;
    
    while(x != 0)
    {
        int Pop = x % 10;

        Result_Sum = Result_Sum * 10 + Pop;

        x = x / 10;
    }

    if(Result_Sum > INT_MAX || Result_Sum < INT_MIN) return 0;

    return (int)Result_Sum;
}