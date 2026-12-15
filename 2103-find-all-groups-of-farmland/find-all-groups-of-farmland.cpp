class Solution {
public:
vector<int>fx={-1,0,1,0};
vector<int>fy={0,1,0,-1};
    void dfs(vector<vector<int>>&land,vector<vector<bool>>&visit,int &row,int &col,
    int i,int j,int &nexti,int &nextj){
        visit[i][j]=false;
        
            nexti=max(i,nexti);
            nextj=max(j,nextj);
        
        for(int x=0;x<4;x++){
            int newx=i+fx[x];
            int newy=j+fy[x];
            if(newx>=0 && newy>=0 && newx<row && newy<col && land[newx][newy]==1 && visit[newx][newy]){
                cout<<i<< " "<<j<<endl;
                dfs(land,visit,row,col,newx,newy,nexti,nextj);
            }
        }
        return ;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
     int row=land.size(),col=land[0].size();
     vector<vector<bool>>visit(row,vector<bool>(col,true));
    vector<vector<int>>ans;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(land[i][j]==1 && visit[i][j]){
                int nexti=i;
                int nextj=j;
                dfs(land,visit,row,col,i,j,nexti,nextj);
                ans.push_back({i,j,nexti,nextj});
            }
        }
    }
    return ans;
    }
};