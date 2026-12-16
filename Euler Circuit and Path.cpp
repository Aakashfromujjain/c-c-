class Solution {
  public:
    
    void dfs(int u, vector<vector<int>>& adj, vector<bool>& visited) {
        
        visited[u] = true;
        
        for (int& v : adj[u]) {
            
            if (!visited[v]) {
                dfs(v, adj, visited);
            }
        }
    }
    bool isConnected(int V, vector<vector<int>>& adj) {
        
        
        int nonZeroDegree_edge = -1;
        
        for (int i = 0; i < V; i++) {
            
            if (adj[i].size() > 0) {
                nonZeroDegree_edge = i;
                break;
            }
        }
        
        if (nonZeroDegree_edge == -1) {
            return true;
        }
        
        vector<bool> visited(V, false);
        dfs(nonZeroDegree_edge, adj, visited);
        
        for (int i = 0; i < V; i++) {
            
            if (adj[i].size() > 0 && visited[i] == false) {
                return false;
            }
        }
        
        return true;
    }
    int isEulerCircuit(vector<vector<int>>& adj) {
        // code here
        
        int V = adj.size();
        
        if (isConnected(V, adj) == false) {
            return 0;
        }
        
        int oddCount = 0;
        
        for (int u = 0; u < V; u++) {
            
           if (adj[u].size() % 2 != 0) {
               oddCount++;
           }
        }
        
        if (oddCount > 2) {
            return 0;
        }
        
        if (oddCount == 2) {
            return 1;
        }
        
        return 2;
    }
}
