class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int bestBuy=prices[0],maxProfit=0;
        for(int i=1;i<prices.size();i++){

            int currProfit=prices[i]-bestBuy;
            maxProfit=max(currProfit,maxProfit);
            bestBuy=min(bestBuy,prices[i]);


        }
        return maxProfit;
        

        
    }
};