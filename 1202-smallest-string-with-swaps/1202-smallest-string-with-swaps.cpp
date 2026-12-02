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

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Connect indices that can be swapped.
        for (auto& p : pairs)
            unite(p[0], p[1]);

        // Group indices and characters by connected component.
        unordered_map<int, vector<int>> indices;
        unordered_map<int, vector<char>> chars;

        for (int i = 0; i < n; i++) {
            int root = find(i);
            indices[root].push_back(i);
            chars[root].push_back(s[i]);
        }

        // Sort each component's indices and characters.
        for (auto& [root, idx] : indices) {
            auto& ch = chars[root];

            sort(idx.begin(), idx.end());
            sort(ch.begin(), ch.end());

            // Put the smallest characters at the smallest indices.
            for (int i = 0; i < idx.size(); i++)
                s[idx[i]] = ch[i];
        }

        return s;
    }
};