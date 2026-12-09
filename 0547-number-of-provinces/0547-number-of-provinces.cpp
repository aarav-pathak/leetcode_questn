#include <vector>
#include <cstring>
using namespace std;

// const int N = 20000;
vector<int> adj[2000];
bool visited[2000];

class Solution {
public:
    void dfs(int node) {
        visited[node] = true;
        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(neighbor);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        // 1. Reset global arrays for the current test case
        for (int i = 0; i < n; ++i) {
            adj[i].clear();
            visited[i] = false;
        }

        // 2. Build the adjacency list
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                if (isConnected[i][j] == 1) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        // 3. Count connected components
        int provinces = 0;
        for (int i = 0; i < n; ++i) {
            if (!visited[i]) {
                provinces++;
                dfs(i);
            }
        }

        return provinces;
    }
};