class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

        int m = heights.size();
        int n = heights[0].size();

        
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));

        
        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > pq;

       
        dist[0][0] = 0;
        pq.push({0, 0, 0});

        int drow[] = {-1, 1, 0, 0};
        int dcol[] = {0, 0, -1, 1};

        while(!pq.empty()) {

            auto [effort, row, col] = pq.top();
            pq.pop();

           
            if(effort > dist[row][col]) {
                continue;
            }

           
            if(row == m - 1 && col == n - 1) {
                return effort;
            }

            for(int i = 0; i < 4; i++) {

                int nrow = row + drow[i];
                int ncol = col + dcol[i];

                
                if(nrow >= 0 && nrow < m &&
                   ncol >= 0 && ncol < n) {

                    int diff = abs(
                        heights[row][col] - heights[nrow][ncol]
                    );

                    int newEffort = max(effort, diff);

                    if(newEffort < dist[nrow][ncol]) {

                        dist[nrow][ncol] = newEffort;

                        pq.push({newEffort, nrow, ncol});
                    }
                }
            }
        }

        return 0;
    }
};