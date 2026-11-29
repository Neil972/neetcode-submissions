class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> es;

        for(int i=0;i<nums.size();i++){
            if(es.find(nums[i])==es.end()){
                es.insert(nums[i]);
            }
            else{
               return nums[i];
            }
        }
    }
};
