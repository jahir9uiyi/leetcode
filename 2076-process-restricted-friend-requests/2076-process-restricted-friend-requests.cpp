class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return;

        parent[v] = u;
        sz[u] += sz[v];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            bool valid = true;

            for (auto r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((u == x && v == y) || (u == y && v == x)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                unite(u, v);
            }

            ans.push_back(valid);
        }

        return ans;
    }
};