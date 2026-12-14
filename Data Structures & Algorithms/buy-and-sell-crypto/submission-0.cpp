class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minval = INT_MAX;
        int maxval = 0;
        for(auto & num:prices){
            minval = min(minval,num);
            maxval = max(maxval,num-minval);
        }
        return maxval;
    }
};
