class Solution {
public:
    vector<int>memo;

    int solve(int mask, unordered_map<int, vector<int>>&adj, vector<int>&score, vector<int>&indegree, int n)
    {
        if(mask == (1<<n)-1)
        {
            return 0;
        }

        if(memo[mask] != -1)
        {
            return memo[mask];
        }

        int pos = __builtin_popcount(mask) + 1;
        int best = 0;

        for(int i=0; i<n; i++)
        {
            if(mask & (1<<i))
            {
                continue;
            }

            if(indegree[i]!=0)
            {
                continue;
            }

            for(auto child : adj[i])
            {
                indegree[child]--;
            }

            best = max(best, pos*score[i] + solve((mask|1<<i), adj, score, indegree, n));

            for(auto child : adj[i])
            {
                indegree[child]++;
            }
        }

        return memo[mask] = best;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) 
    {
        unordered_map<int, vector<int>>adj;
        vector<int>indegree(n, 0);

        memo.assign((1<<n), -1);

        int mask = 0;

        for(int i=0; i<edges.size(); i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        return solve(mask, adj, score, indegree, n);
    }
};