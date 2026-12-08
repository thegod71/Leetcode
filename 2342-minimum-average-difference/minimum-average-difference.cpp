class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>prefix(n,0);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]+=nums[i]+prefix[i-1];
        }
        int ans=INT_MAX,index=0;
        for(int i=0;i<n;i++){
            long long int f=prefix[i];
            long long int b=prefix[n-1]-prefix[i];
            int fd=i+1;
            int bd=n-i-1;;
            if(f!=0){
                f=floor(f/fd);
            }
            if(b!=0){
                b=floor(b/bd);
            }
            int a=abs(f-b);
            if(a<ans){
                ans=a;
                index=i;
            }
        }
        return index;
    }
};