class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> freqMap;

        int i=0;
        int j=0;
        int max_f=0;
        int max_l=0;
        for(j=0;j<s.size();j++){
            freqMap[s[j]]++;
            max_f=std::max(freqMap[s[j]],max_f);
            while(i<j && (j-i+1)>(max_f+k)){
                freqMap[s[i]]--;
                i++;
            }
            max_l=std::max(max_l,((j-i+1)));
        }
        return max_l;
    }
};
