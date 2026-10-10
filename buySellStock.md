## 121. Best Time to Buy and Sell Stock

[Problem statement](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/description/ "Buy and sell stock" )

### Brute Force:
**Approach**:
- We have to find the maximum difference in backward direction from the array.
- Time Complexity = O(n^2); --> Problem
  
<details>
<summary>Code: </summary>

```c++
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int diff = 0; int n = prices.size();
        for(int i = n-1; i>0 ; i--){
            for (int j = i-1 ; j>=0 ; j--){
                diff = max(prices[i] - prices[j], diff); 
                           }
        }
        return diff;
    }
};
```

</details>

---
## Optimised Solution:
**Approach:**  
Stock buy and sell says that assume each day as selling day, find out the present profit and if it's better than max profit than today is the best selling day and if profit get's negative then change today to a buy day.

<details>
<summary>Code: </summary>

```C++
class Solution {
public:
    int maxProfit(vector<int>& prices) {
            int costPrice = prices[0], sellingPrice = 0;
            int profit = 0;
            for(int i = 1; i<prices.size() ;i++){
                if(prices[i] > costPrice){ // --> basically selling price is prices[i] here
                    profit = max(profit, prices[i] - costPrice);
                }
                else{ costPrice = prices[i];}

            }
            return profit;
        }
    };
```

</details>
