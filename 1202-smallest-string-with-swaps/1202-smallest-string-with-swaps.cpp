
class Solution {
public:
    vector<int> parent;

 
    int find(int x) {
        if(parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

  
    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);

        if(rootA != rootB) {
            parent[rootA] = rootB;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);

        
        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

       
        for(auto &p : pairs) {
            unite(p[0], p[1]);
        }

    
        vector<priority_queue<char, vector<char>, greater<char>>> groups(n);

        for(int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push(s[i]);
        }

      
        for(int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = groups[root].top();
            groups[root].pop();
        }

        return s;
    }
};
