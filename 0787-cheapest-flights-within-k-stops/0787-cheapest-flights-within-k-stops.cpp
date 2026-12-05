class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int>dist(n,INT_MAX);

        dist[src]=0;

        for(int i=0;i<=k;i++){
            vector<int>temp=dist;

            for(auto &flight:flights){
                int u=flight[0];
                int v=flight[1];
                int price=flight[2];

                if(dist[u]!=INT_MAX){
                    int newCost=dist[u]+price;

                    if(newCost<temp[v]){
                        temp[v]=newCost;
                    }
                }
            }
            dist=temp;
        }
        if(dist[dst]==INT_MAX){
            return -1;
        }
        return dist[dst];
    }
};