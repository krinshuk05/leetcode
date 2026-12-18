class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        int sum = 0;
        vector<bool> visit(n, false);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, 0});
        while (pq.size() != 0) {
            auto it = pq.top();
            pq.pop();
            
            int wt = it.first;
            int node = it.second;
            
            if (visit[node] == true) continue;
            
            sum += wt;
            visit[node] = true;
            for (int adjNode = 0; adjNode < n; adjNode++) {
                if (!visit[adjNode]) {
                    int edgeWt=abs(points[node][0] - points[adjNode][0]) 
                               + abs(points[node][1] - points[adjNode][1]);
                    pq.push({edgeWt, adjNode});
                }
            }
        }
        return sum;
    }

};