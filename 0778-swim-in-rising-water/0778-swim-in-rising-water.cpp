class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();

        vector<vector<int>>dist(n,vector<int>(n,INT_MAX));

        priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int, int, int>>> pq;

        dist[0][0]=grid[0][0];
        pq.push({grid[0][0],0,0});

        int drow[] = {-1, 1, 0, 0};
        int dcol[] = {0, 0, -1, 1};

        while(!pq.empty()){
            auto [time,row,col]=pq.top();
            pq.pop();

            if(time>dist[row][col]){
                continue;
            }

            if(row==n-1 && col==n-1){
                return time;
            }

            for(int i=0;i<4;i++){
                int nrow=row+drow[i];
                int ncol=col+dcol[i];

                if(nrow>=0 && nrow<n && ncol>=0 && ncol<n ){
                    int newTime=max(time,grid[nrow][ncol]);

                    if(newTime<dist[nrow][ncol]){
                        dist[nrow][ncol]=newTime;

                        pq.push({newTime,nrow,ncol});
                    }
                }
            }

        }
        return -1;
    }
};