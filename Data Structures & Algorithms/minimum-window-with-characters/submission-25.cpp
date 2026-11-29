class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> have,need;

        for(char c:t){
            have[c]++;
            need[c]=0;
        }
        string res="";
        int i=0;
        for(int j=0;j<s.size();j++){
            if(have.find(s[j])!=have.end()){
                need[s[j]]++;
            }

            
            while(i<=j && isValid(have,need)){
                std::string_view curr_res = std::string_view(s).substr(i,j-i+1);
                if(res==""||curr_res.size()<=res.size()){
                    res=curr_res;
                }

                if(need.contains(s[i])){
                    need[s[i]]--;
                }
                i++;
            }
        }

        return res;
    }

    bool isValid(
        unordered_map<char,int>& h,
        unordered_map<char,int>& n
    ){
        for(const auto& [key,val]:h){
            if(n[key]<h[key]){
                return false;
            }
        }
        return true;
    }
};