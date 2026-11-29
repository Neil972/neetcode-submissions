class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> f1,f2;

        f1 = frqFndr(s1);

        int i=0;

        while((s1.size()+i)<=s2.size()){
            // std::cout<<"i"<<i;
            string wString=s2.substr(i, s1.size());
            f2=frqFndr(wString);
            if(frqValidator(f1,f2)==true){
                return true;
            }
            i++;
        }
        return false;
    }

    unordered_map<char,int> frqFndr(string s){
        unordered_map<char,int> frq;
        for(char c:s){
            frq[c]++;
        }

        return frq;
    }

    bool frqValidator(
        unordered_map<char,int> frq1,
        unordered_map<char,int> frq2
    ){
        bool res = true;
        for(const auto& [key,val]:frq1){
            if(val!=frq2[key]){
                res = false;
                break;
            }
        }
        // std::cout<<"res"<<res;
        return res;
    }
};
