#include <vector>
#include <queue>

using namespace std;

class Solution {
private:
    vector<int> topoSort(const vector<vector<int>>& adj, vector<int>& indegree) {
        int size = adj.size();
        queue<int> q;
        for (int i = 0; i < size; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);

            for (int v : adj[u]) {
                if (--indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        return order.size() == size ? order : vector<int>{};
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupAdj(groupId);
        vector<int> groupIndegree(groupId, 0);

        for (int curr = 0; curr < n; ++curr) {
            for (int prev : beforeItems[curr]) {
                itemAdj[prev].push_back(curr);
                itemIndegree[curr]++;

                if (group[prev] != group[curr]) {
                    groupAdj[group[prev]].push_back(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }

        vector<int> sortedItems = topoSort(itemAdj, itemIndegree);
        vector<int> sortedGroups = topoSort(groupAdj, groupIndegree);

        if (sortedItems.empty() || sortedGroups.empty()) {
            return {};
        }

        vector<vector<int>> groupedItems(groupId);
        for (int item : sortedItems) {
            groupedItems[group[item]].push_back(item);
        }

        vector<int> result;
        result.reserve(n);
        for (int grp : sortedGroups) {
            for (int item : groupedItems[grp]) {
                result.push_back(item);
            }
        }

        return result;
    }
};