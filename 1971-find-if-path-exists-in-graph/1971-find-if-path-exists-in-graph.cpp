class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<int> vis(n,0);
        vector<vector<int>> adj(n);
        for(int i = 0;i < edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        queue<int> q;
        q.push(source);
        vis[source] = 1;
        while(!q.empty()){
            int top = q.front();
            q.pop();
            if(top == destination) return true;
            for(int i = 0;i < adj[top].size();i++){
                if(vis[adj[top][i]] == 0){
                    q.push(adj[top][i]);
                    vis[adj[top][i]] = 1;
                }
            }
        }
        return false;
    }
};