class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0],profit=0;
        for(int val:prices){
            if(val<buy)buy=val;
            else profit=max(profit,val-buy);
        }
        return profit;
    }
};