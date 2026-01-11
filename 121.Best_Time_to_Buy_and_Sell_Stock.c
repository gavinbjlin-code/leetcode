int maxProfit(int* prices, int pricesSize)
{
    int maxProfit = 0;
    int Cheapest = prices[0];
    
    for(int i = 0; i < pricesSize; i++)
    {
        if(prices[i] < Cheapest) Cheapest = prices[i];
        else if(prices[i] - Cheapest > maxProfit)
        {
            maxProfit = prices[i] - Cheapest;
        }
    }
    return maxProfit;
}