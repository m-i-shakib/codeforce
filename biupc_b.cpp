#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void dfs(int node, vector<vector<int>>& adj, vector<bool>& visited) {
    visited[node] = true;
    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, adj, visited);
        }
    }
}

bool isCompleteGraph(int componentSize, int edges) {
    return edges == (componentSize * (componentSize - 1)) / 2;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(n + 1, false);
    bool goodNetwork = true;

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            int componentSize = 0;
            int edges = 0;
            vector<int> stack = {i};

            while (!stack.empty()) {
                int node = stack.back();
                stack.pop_back();
                if (!visited[node]) {
                    visited[node] = true;
                    componentSize++;
                    edges += adj[node].size();
                    for (int neighbor : adj[node]) {
                        if (!visited[neighbor]) {
                            stack.push_back(neighbor);
                        }
                    }
                }
            }
            edges /= 2; // Each edge is counted twice
            if (!isCompleteGraph(componentSize, edges)) {
                goodNetwork = false;
                break;
            }
        }
    }

    cout << (goodNetwork ? "YES" : "NO") << endl;
    return 0;
}
