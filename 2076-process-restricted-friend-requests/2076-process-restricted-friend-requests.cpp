class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                               vector<vector<int>>& requests) {
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> result;

        for (auto& request : requests) {
            int u = request[0];
            int v = request[1];

            int rootU = find(u);
            int rootV = find(v);

            // Already in the same friend group: request succeeds.
            if (rootU == rootV) {
                result.push_back(true);
                continue;
            }

            bool allowed = true;

            // Check whether merging these groups violates a restriction.
            for (auto& restriction : restrictions) {
                int x = find(restriction[0]);
                int y = find(restriction[1]);

                if ((x == rootU && y == rootV) ||
                    (x == rootV && y == rootU)) {
                    allowed = false;
                    break;
                }
            }

            if (allowed) {
                unite(rootU, rootV);
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};