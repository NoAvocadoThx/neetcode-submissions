class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n,0);

        for(auto& pre:  prerequisites)
        {
            adj[pre[0]].push_back(pre[1]);
            indegree[pre[1]]++;
        }

        int finish =0;
        queue<int> q;

        for(int i=0;i< n;i++)
        {
            if(indegree[i] == 0)
            {
                q.push(i);
            }
        }
        vector<int> res(n);
        while(!q.empty())
        {
            int c = q.front();
            q.pop();
            res[n-1-finish] = c;
            finish++;

            for(int nei:adj[c])
            {
                indegree[nei]--;
                if(indegree[nei]==0)
                {
                    q.push(nei);
                }
            }
           
        }
        if(finish!= n) return {};
        return res;
    }
};
