#include <cstring>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int n = s.size();
       int l=0,r=0;
       int hash[256];
       int maxlen = 0;
       memset(hash,-1,sizeof(hash));
       while(r<n){
        if(hash[s[r]]!=-1 && hash[s[r]]>=l){
            l=hash[s[r]] + 1;
        }
         int currentlen = r-l+1;
         maxlen = max(maxlen,currentlen);
         hash[s[r]] =r;
         r++;
       } 
       return maxlen;
    }
};
