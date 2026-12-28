class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res=0;
        int ans=INT_MIN;
        for(int i=0;i<nums.size();i++){
            res=max(nums[i],res+nums[i]);
            ans=max(ans,res);
        }
        return ans;
    }
};