class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<pair<char,char>,bool>mp;
        for(auto i:mappings){
            mp[{i[0],i[1]}]=true;
        }
        int n=s.size(),m=sub.size();
        for(int i=0;i+m<=n;i++){
            bool a=true;
            for(int j=0;j<m;j++){
                if(s[i+j]==sub[j])continue;
                if(!mp[{sub[j],s[i+j]}]){
                    a=false;
                    break;
                }
            }
            if(a)return true;
        }
        return false;
    }
};