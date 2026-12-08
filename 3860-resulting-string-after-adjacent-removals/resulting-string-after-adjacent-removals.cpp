class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            int check=ch-'a';
            //cout<<check<<ch<<endl;
            if(!st.empty()){
                int a = (st.top()-'a');
                int find_back = check==0 ? 25 : check-1;
                int find_front = check==25 ? 0 : check+1;
                if(a==find_back || a==find_front)st.pop();
                else st.push(s[i]);
            }
            else{
                st.push(ch);
            } 
        }
        string ans;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
       return ans; 
    }
};