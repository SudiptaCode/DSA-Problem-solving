
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);

        if (rootA != rootB) {
            parent[rootA] = rootB;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto& req : requests) {

            int u = req[0];
            int v = req[1];

            int rootU = find(u);
            int rootV = find(v);

            bool allowed = true;

            for (auto& r : restrictions) {

                int x = r[0];
                int y = r[1];

                int rootX = find(x);
                int rootY = find(y);

                if ((rootU == rootX && rootV == rootY) ||
                    (rootU == rootY && rootV == rootX)) {

                    allowed = false;
                    break;
                }
            }

            ans.push_back(allowed);

            if (allowed) {
                unite(rootU, rootV);
            }
        }

        return ans;
    }
};
