class Solution {
  public:
    int bfs(int start, vector<vector<int>> &adj) {
      int V = adj.size();
      vector<int> dist(V, (int)(1e9));
      vector<int> par(V, -1);

      queue<int> q;
      dist[start] = 0;
      q.push(start);

      int ans = INT_MAX;

      while (!q.empty()) {
        int x = q.front();
        q.pop();

        for (int child : adj[x]) {

          if (dist[child] == (int)(1e9)) {
            dist[child] = dist[x] + 1;
            par[child] = x;
            q.push(child);
          }

          else if (par[x] != child && par[child] != x) {
            ans = min(ans, dist[x] + dist[child] + 1);
          }
        }
      }

      return ans;
    }

    int shortCycle(vector<vector<int>> &adj) {
      int V = adj.size();
      int ans = INT_MAX;

      for (int i = 0; i < V; i++) {
        ans = min(ans, bfs(i, adj));
      }

      if (ans == INT_MAX)
        return -1;

      return ans;
    }
};
