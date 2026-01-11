int romanToInt(char* s)
{
    int map[128];
    map['I'] = 1;
    map['V'] = 5;
    map['X'] = 10;
    map['L'] = 50;
    map['C'] = 100;
    map['D'] = 500;
    map['M'] = 1000;
    map['/0'] = 0;

    int i = 0;
    int Sum = 0;
    while(s[i] != '/0')
    {
        if(map[s[i]] > map[s[i + 1]])
        {
            Sum += map[s[i]];
        }
        else
        {
            Sum -= map[s[i]];
        }
    }

    return Sum;
}