class Solution {
public:
    int lengthOfLongestSubstring(
      string s
   ) {
        unordered_set<char> pl;
        int i=0;
        int j=0;
        int res=0;
        for(char val:s){
         while(
            pl.find(val)
            !=pl.end()
         ){
            pl.erase(s[i]);
            i++;
         }
         pl.insert(val);
         res=std::max(
            res,j-i+1
         );
         j++;
        }
        return res;
    }
};
