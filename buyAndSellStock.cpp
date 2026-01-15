#include <iostream>
#include <vector>
using namespace std;

int maxProfit(vector<int> &prices)
{
    int maxProfit = 0, bestBuy = prices[0];
    for (int i = 1; i < prices.size(); i++)
    {
        if (prices[i] > bestBuy)
        {
            maxProfit = max(maxProfit, prices[i] - bestBuy);
        }
        bestBuy = min(bestBuy, prices[i]);
    }
    return maxProfit;
}
int main()
{
    int size;
    cout << "Enter the size of prices:";
    cin >> size;
    vector<int> prices(size);
    cout << "Enter elements: ";
    for (int i = 0; i < size; i++)
    {
        cin >> prices[i];
    }
    int result = maxProfit(prices);
    cout << "Maximum profit is :" << result << endl;
}