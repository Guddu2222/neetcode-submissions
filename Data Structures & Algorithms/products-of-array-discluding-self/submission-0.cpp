class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
     int n = nums.size();
        vector<int> ans(n,1);
        // prefix sum in direct ans vector and then further update the value with suffix value
        for(int i=1;i<n;i++){
            ans[i] =ans[i-1] * nums[i-1];
        }
        int suffix =1; 
        for(int i=n-2;i>=0;i--){
            suffix*=nums[i+1]; // calculate the suffix value 
            ans[i]*=suffix;
        }
        return ans;
    }
};
