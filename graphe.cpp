#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Graph {
public:

    // DFS
    void dfs(int node, vector<vector<int>>& graph, vector<bool>& visited) {

        visited[node] = true;

        cout << node << " ";

        for (int neighbour : graph[node]) {

            if (!visited[neighbour]) {
                dfs(neighbour, graph, visited);
            }
        }
    }

    // BFS
    void bfs(int start, vector<vector<int>>& graph) {

        vector<bool> visited(graph.size(), false);

        queue<int> q;

        // Start node
        q.push(start);
        visited[start] = true;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            cout << node << " ";

            // Visit all neighbours
            for (int neighbour : graph[node]) {

                if (!visited[neighbour]) {

                    visited[neighbour] = true;
                    q.push(neighbour);
                }
            }
        }
    }
};

int main() {

    int n = 6;

    vector<vector<int>> graph(n);

    graph[1].push_back(2);
    graph[1].push_back(3);

    graph[2].push_back(4);

    graph[3].push_back(5);

    graph[4].push_back(5);

    Graph g;

    // DFS
    vector<bool> visited(n, false);

    cout << "DFS: ";
    g.dfs(1, graph, visited);

    // BFS
    cout << "\nBFS: ";
    g.bfs(1, graph);

    return 0;
}