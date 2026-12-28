class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
       
        int maxCost = 0;
        for (int cost : costs) {
            if (cost > maxCost) {
                maxCost = cost;
            }
        }
  
        vector<int> count(maxCost + 1, 0);
        for (int cost : costs) {
            ++count[cost];
        }
        
  
        int iceCreams = 0;
        for (int price = 1; price <= maxCost; ++price) {
            if (count[price] == 0) {
                continue;
            }
          
            if (coins < price) {
                break;
            }
            
            
            int canBuy = min(count[price], coins / price);
            iceCreams += canBuy;
            coins -= canBuy * price;
        }
        
        return iceCreams;
    }
};