class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n =nums.size();
        int largest = 1;
        if(n==0) return 0;
        unordered_set<int> st;
        for(auto & num: nums){
          st.insert(num);
        }
        for(auto it:st){
            if(st.find(it-1)==st.end()){
                int cnt =1;
                int x = it;
             while(st.find(x+1)!=st.end()){
                x=x+1;
                cnt++;
                 }
                largest = max(largest,cnt);
            }
        }
        return largest;
    }
};
