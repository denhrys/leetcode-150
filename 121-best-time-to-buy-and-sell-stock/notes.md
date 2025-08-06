# LeetCode 121: Best Time to Buy and Sell Stock

## Solution

```c++
int maxProfit(vector<int>& prices) {
    int maxProf = 0;
    int minPrice = INT_MAX;
    for (int i = 0; i < prices.size(); i++) {
        int price = prices[i];
        minPrice = min(price, minPrice);
        int prof = price - minPrice;
        maxProf = max(prof, maxProf);
    }
    return maxProf;
}
```
