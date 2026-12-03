
class Solution {
public:

   
    vector<int> topoSort(
        vector<vector<int>>& adj,
        vector<int>& indegree,
        vector<int>& nodes
    ) {

        queue<int> q;

        
        for(int node : nodes) {
            if(indegree[node] == 0) {
                q.push(node);
            }
        }

        vector<int> order;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            order.push_back(node);

            for(int neighbor : adj[node]) {

                indegree[neighbor]--;

                if(indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

       
        if(order.size() != nodes.size()) {
            return {};
        }

        return order;
    }

    vector<int> sortItems(
        int n,
        int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {

       
        for(int i = 0; i < n; i++) {

            if(group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        
        vector<vector<int>> groupItems(m);

        for(int i = 0; i < n; i++) {
            groupItems[group[i]].push_back(i);
        }

       
        vector<vector<int>> groupGraph(m);
        vector<vector<int>> itemGraph(n);

        vector<int> groupIndegree(m, 0);
        vector<int> itemIndegree(n, 0);

        
        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                
                if(group[i] == group[prev]) {

                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                }

             
                else {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

   
        vector<int> groups(m);

        for(int i = 0; i < m; i++) {
            groups[i] = i;
        }

        vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree, groups);

        if(groupOrder.empty() && m > 0) {
            return {};
        }

       
        vector<int> ans;

        for(int g : groupOrder) {

            vector<int> itemOrder =
                topoSort(itemGraph, itemIndegree, groupItems[g]);

          
            if(itemOrder.size() != groupItems[g].size()) {
                return {};
            }

            
            for(int item : itemOrder) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};