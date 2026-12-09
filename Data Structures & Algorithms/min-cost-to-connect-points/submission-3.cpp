class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<vector<int>> adj(n, vector<int> (n, 0));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j) continue;
                adj[i][j] = abs(points[i][0]-points[j][0]) + abs(points[i][1]-points[j][1]);
            }
        }
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0,0});
        vector<int> vis(n, -1);
        while(!pq.empty()){
            auto [cost, node] = pq.top();pq.pop();
            if(vis[node] != -1) continue;
            vis[node] = cost;
            for(int i=0;i<n;i++){
                if(i != node && vis[i]==-1){
                    pq.push({adj[node][i], i});
                }
            }
        }
        int ans = 0;
        for(int i: vis){
           ans += i;
        }
        return ans;
    }
};
