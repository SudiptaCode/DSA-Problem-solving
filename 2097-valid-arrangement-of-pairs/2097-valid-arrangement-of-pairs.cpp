
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDegree, outDegree;

        
        for(auto &p : pairs) {

            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            outDegree[u]++;
            inDegree[v]++;
        }

        int start = pairs[0][0];

        for(auto &p : pairs) {

            int node = p[0];

            if(outDegree[node] - inDegree[node] == 1) {
                start = node;
                break;
            }
        }

        
        stack<int> st;
        vector<int> path;

        st.push(start);

        while(!st.empty()) {

            int node = st.top();

            if(!adj[node].empty()) {

                int neighbor = adj[node].back();

                adj[node].pop_back();

                st.push(neighbor);
            }
            else {

                path.push_back(node);
                st.pop();
            }
        }

       
        reverse(path.begin(), path.end());

        
        vector<vector<int>> ans;

        for(int i = 0; i < path.size() - 1; i++) {

            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};
