class Solution {
public:
    int search(vector<int>& nums, int target) {
        int e = nums.size()-1;

        int s=0;

        int res=-1;

        while(s<=e){
         int m = (s+e)/2;
         if(nums[m]==target){
           res=m;
           break;
         }
         else if(
            nums[m]<target
         ){
           s=m+1;
         }
         else {
            e=m-1;
         }
        }

        return res;
        
    }
};
