#include<bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>>& graph, int start){
    int n = graph.size();

    vector<bool> visited(n,false);

    queue<int> q;

    visited[start] = true;
    q.push(start);

    while(!q.empty()){
        int node = q.front();
        q.pop();

        cout << node << " ";

        for(int neighbour : graph[node]){
            if(!visted[neighbour]){
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }
}

int main(){
    int n = 6;
    vector<vector<int>> graph(n);

    graph[0] = {1,2};
    graph[1] = {0, 3, 4};
    graph[2] = {0,5};
    graph[3] = {1};
    graph[4] = {1};
    graph[5] = {2};

    bfs(graph, 0);
    

    return 0;
}