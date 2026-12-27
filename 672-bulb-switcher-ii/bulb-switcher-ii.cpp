class Solution {
public:
    int flipLights(int n, int presses) {
        int len=min(n,6);
        set<string>st;
        for(int mask=0;mask<16;mask++){
            int cnt=__builtin_popcount(mask);
            if(cnt > presses || (presses-cnt)%2!=0)continue;
            string s="";
            for(int i=1;i<=len;i++){
                bool on=true;
                if(mask&1){
                    on=!on;
                }
                if((mask&2) && i%2==0){// second button 2=10 is odd
                    on=!on;
                }
                if((mask&4) && i%2!=0){// third button 4=100 is odd
                    on=!on;
                }
                if((mask&8) && (i-1)%3==0){// fourth button 8=1000 is odd
                    on=!on;
                }
                s+= on ? '1':'0';
            }
            st.insert(s);
        }
        return st.size();
    }
};