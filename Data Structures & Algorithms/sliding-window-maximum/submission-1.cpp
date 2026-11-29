class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> mq;
        vector<int> res;

        for(int j=0;j<nums.size();j++){
            while(mq.size()>0 && nums[mq.back()]<nums[j]){
                mq.pop_back();
            }
            while(mq.size()>0 && mq.front()<(j-k+1)){
                mq.pop_front();
            }
            mq.push_back(j);

            if((j-k+1)>=0){
                res.push_back(nums[mq.front()]);
            }
        }

        return res;
    }
};