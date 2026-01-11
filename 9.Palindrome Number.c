bool isPalindrome(int x)
{
    if(x < 0) return false;
    
    int Temp = x;
    long long Reverse = 0;
    while(Temp != 0)
    {
        Reverse = Reverse * 10 + Temp % 10;
        Temp = Temp / 10;
    }
    
    return Reverse == x;
}