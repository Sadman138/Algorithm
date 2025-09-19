#include <bits/stdc++.h>
using namespace std;

int main() {
    int node, edge, start_node;
    cout << "Enter the number of node : edge : ";
    cin >> node >> edge;
    
    vector<int> adj[node + 1];
    vector<bool> visit(node + 1, false);  

    for (int i = 0; i < edge; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    cout << "start_node: ";
    cin >> start_node;
    
    queue<int> q;
    q.push(start_node);
    visit[start_node] = true;

    cout << "Visited Path BFS: " << endl;
    while (!q.empty()) {
    int u = q.front();
        cout << u << " ";
        
        q.pop();

        for (int i = 0; i < adj[u].size(); i++) {
            int v = adj[u][i];
            if (!visit[v]) {
                visit[v] = true;
                q.push(v);
            }
        }
    }

    return 0;
}