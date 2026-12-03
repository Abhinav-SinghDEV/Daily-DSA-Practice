class Solution {
public:
    vector<int> topSort(vector<vector<int>>& adj, vector<int>& indegree) {
        queue<int> q;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            for (int v : adj[u]) {
                indegree[v]--;

                if (indegree[v] == 0)
                    q.push(v);
            }
        }

        if (order.size() != indegree.size())
            return {};

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign a unique group to every ungrouped item.
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        // Item-level and group-level graphs.
        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build dependency graphs.
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                // Item dependency: prev -> i
                itemAdj[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency (only if groups differ).
                if (group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sorting of items.
        vector<int> itemOrder = topSort(itemAdj, itemIndegree);

        if (itemOrder.empty())
            return {};

        // Topological sorting of groups.
        vector<int> groupOrder = topSort(groupAdj, groupIndegree);

        if (groupOrder.empty())
            return {};

        // Collect items according to their groups.
        vector<vector<int>> groupedItems(m);

        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Construct final answer using group order.
        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        if (ans.size() != n)
            return {};

        return ans;
    }
};