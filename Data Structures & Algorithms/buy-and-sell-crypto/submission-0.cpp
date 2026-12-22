class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int maxp=0,best=prices[0];
        for(int i=1;i<n;i++){
            if(prices[i]>best) maxp=max(maxp,prices[i]-best);
            best=min(best,prices[i]);
        }
        return maxp;
    }
};
