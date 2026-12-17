class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int ans=3;
        int len=2;
        int n=nums.size();
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2])len++;
            else len=2;
            ans=max(ans,min(n,len+1));
        }
        for(int i=1;i+1<n;i++){
            int gap=nums[i+1]-nums[i-1];
            if(gap%2!=0)continue;//odd
            int d=gap/2;
            if(nums[i]-nums[i-1]==d)continue;// same
            int left=1,right=1;
            for(int j=i-1;j>=1 && nums[j]-nums[j-1]==d;j--)left++;
            for(int j=i+1;j+1<n && nums[j+1]-nums[j]==d;j++)right++;
            ans=max(ans,min(n,left+right+1));
        }
        return ans;
    }
};