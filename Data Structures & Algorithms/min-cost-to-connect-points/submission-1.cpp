class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<vector<int>> adj;
        unordered_set<int> visited;
        int n = points.size();
        int total = 0;


        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        pq.push({0,0});

        while(visited.size() < n)
        {
            auto top = pq.top();
            pq.pop();

            int dist = top.first;
            int node = top.second;
            if(visited.count(node))
            {
                continue;
            }

            visited.insert(node);
            total +=dist;
            for(int i = 0;i<n;i++)
            {
                if(!visited.count(i))
                {
                    int d = abs(points[i][0] - points[node][0]) + abs(points[i][1] - points[node][1]);
                    pq.push({d, i});
                }
            }
        }
        return total;
    }
};
