class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();

        int n=grid[0].size();

        queue<pair<int,int>> q;

        int fresh=0;
        int minutes=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }

        int drow[]={-1,1,0,0};
        int dcol[]={0,0,-1,1};

        while(!q.empty() && fresh>0){
            int size=q.size();
            bool rotted=false;

            for(int k=0;k<size;k++){
                int r=q.front().first;
                int c=q.front().second;

                q.pop();

                for(int i=0;i<4;i++){
                    int nr=r+drow[i];
                    int nc=c+dcol[i];

                    if(nr>=0 && nc>=0 && nr<m && nc<n && grid[nr][nc]==1){
                        grid[nr][nc]=2;

                        q.push({nr,nc});

                        fresh--;

                        rotted=true;
                    }
                }


            }
            if(rotted){
                minutes++;
            }
        }
        if(fresh>0){
            return -1;
        }
        return minutes;
    }
};