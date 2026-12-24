class Solution {
public:
    long long appealSum(string s) {
        unordered_map<char,int>mp;
        long long ans=0;
        int n=s.size();
        for(int i=0;i<s.size();i++){
            int f=-1;
            if(mp.find(s[i])!=mp.end())f=mp[s[i]];
            ans+=(1LL*(i-f)*(n-i));
            mp[s[i]]=i;
        }
        return ans;
    }

};