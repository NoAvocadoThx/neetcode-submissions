class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<vector<int>> adj;
        unordered_set<int> visited;
       int n = points.size();
       int total = 0;
  

       priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minHeap;
       minHeap.push({0,0});

       while(visited.size() < n)
       {
            auto[dist, node] = minHeap.top();
            minHeap.pop();
            if(visited.count(node)) continue;
            visited.insert(node);
            total+=dist;
            for(int v =0; v<n;v++)
            {
                if(!visited.count(v))
                {
                    int d = abs(points[node][0] - points[v][0])  + abs(points[node][1] - points[v][1]);
                    minHeap.push({d, v});
                }
            }
       }
       return total;
    }
};
