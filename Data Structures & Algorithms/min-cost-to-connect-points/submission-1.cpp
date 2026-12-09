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
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        pq.push({0,0,-1});
        vector<int> vis(n, -1);
        while(!pq.empty()){
            vector<int> x = pq.top();pq.pop();
            if(vis[x[1]] != -1) continue;
            cout<<x[0]<<" "<<x[1]<<" "<<x[2]<<endl;
            vis[x[1]] = x[0];
            for(int i=0;i<n;i++){
                if(i != x[1] && i != x[2] && vis[i]==-1){
                    pq.push({adj[x[1]][i], i, x[1]});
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
