class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int keep =1,prevkeep=0,ans=1,change=1;
        for(int i=1;i<nums.size();i++){
            bool isbig=nums[i]>=nums[i-1];
            int nextchange=isbig? change+1: 2;
            if(i>=2 && nums[i] >= nums[i-2]){
                nextchange=max(nextchange,prevkeep+2);
            }
            ans=max({ans,keep+1,nextchange});
            prevkeep=keep;
            keep=isbig ? keep+1:1;
            change=nextchange;
        }
        return ans;
    }
};