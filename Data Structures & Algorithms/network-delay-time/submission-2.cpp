class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        unordered_map<int, vector<pair<int, int>>> adj;

        for(auto& time: times)
        {
            adj[time[0]].push_back({time[1], time[2]});
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;

        pq.push({0,k});

        unordered_set<int> visited;
        int t =0;
        while(!pq.empty())
        {
            auto cur = pq.top();
            pq.pop();
            int curNode = cur.second;
            int time = cur.first;
            if(visited.count(curNode))
            {
                continue;
            }

            visited.insert(curNode);
            t = time;

            if(adj.count(curNode))
            {
                for(auto& nei: adj[curNode])
                {
                    int neiNode = nei.first;
                    int neiTime = nei.second;
                    if(!visited.count(neiNode))
                    {
                        pq.push({neiTime + t, neiNode});
                    }
                }

            }

        }

        return visited.size() == n ? t:-1;
    }
};
