class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string alphanum = "";
        for(auto & it:s){
            if(isalnum(it)){
                alphanum+=tolower(it);
            }
        }
        int i=0,j=alphanum.size()-1;
        while(i<j){
            if(alphanum[i]!=alphanum[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
