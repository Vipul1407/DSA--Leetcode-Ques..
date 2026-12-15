class Solution {
public:
   
    vector<vector<int>> findFarmland(vector<vector<int>>& land) 
    {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>ans;
        //up right down left
        vector<int>dx={-1,0,1,0};
        vector<int>dy={0,1,0,-1};
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(land[i][j]==1)
                {
                    int x=i;
                    int y=j;
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    land[i][j]=0;//mark visited
                    while(!q.empty())
                    {
                        auto [r,c]=q.front();
                        q.pop();
                        for(int k=0;k<4;k++)
                        {
                            int newx=r+dx[k];
                            int newy=c+dy[k];
                            if(newx>=0 && newx<n && newy>=0 &&newy<m && land[newx][newy]==1)
                            {
                                land[newx][newy]=0;
                                q.push({newx,newy});
                                x=max(x,newx);
                                y=max(y,newy);
                            }
                        }
                    }
                    ans.push_back({i,j,x,y});
                }
            }
        }
        return ans;
    }
};