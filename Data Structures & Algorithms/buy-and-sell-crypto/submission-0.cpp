class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left =0;
        int right =1;
        int maxx=0;
        int price=0;
        while(right < prices.size())
        {
            if(prices[left]>prices[right])
            {
                left=right;
            }
            price=prices[right]-prices[left];
            maxx=max(price,maxx);
            right++;
        }
        return maxx;
        
        
    }
};
