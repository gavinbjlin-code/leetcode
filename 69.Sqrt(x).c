int mySqrt(int x)
{
    if(x == 0) return 0;
    if(x == 1) return 1;

    int Left = 0;
    int Right = x;

    while(Left <= Right)
    {
        long long  Middle = Left + (Right - Left) / 2;

        long long Square = Middle * Middle;
        if(Square == x) return Middle;
        else if(Square > x)
        {
            Right = Middle - 1;
        }
        else
        {
            Left = Middle + 1;
        }
    }
    return Right;
}