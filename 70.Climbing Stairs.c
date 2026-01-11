int climbStairs(int n)
{
    if(n == 1) return 1;
    
    int n1 = 1;
    int n2 = 1;
    int n3 = 0;

    for(int i = 0; i < n - 1; i++) 
    {
        n3 = n1 + n2;
        n1 = n2;
        n2 = n3;
    }
    return n3;
}