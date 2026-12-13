class Solution {
public:

    string encode(vector<string>& strs) {
     string encoded ="";
     for(auto & str: strs){
        for(auto & c: str){
            if(c== '/' || c=='#' ) {
            encoded+='/';
        }
        encoded+=c;
        }
        encoded+='#';
     }
     return encoded;
    }

    vector<string> decode(string s) {
      vector<string> decoded;
      string current ="";
      int i=0;
      int n=s.size();
      while(i<n){
        if(s[i]=='/'){
            current+=s[i+1];
            i+=2;
        }else if(s[i]=='#'){
            decoded.push_back(current);
            current="";
            i++;
        }else{
            current+=s[i];
            i++;
        }
      }
      return decoded;
    }
};
