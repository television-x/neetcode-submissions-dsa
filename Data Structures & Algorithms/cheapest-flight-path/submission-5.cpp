class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);

        for (auto &edge : flights) {
            adj[edge[0]].push_back({edge[1],edge[2]});
        }

        const int inf = INT_MAX/2;

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        //pq -> wt, to, number of edges used
        vector<int> steps(n, inf);   // fewest edges used when node was popped before

        pq.push({0, src, 0});

        while(!pq.empty()) {

            auto s = pq.top();
            pq.pop();

            int wajan = s[0];
            int v = s[1];
            int used = s[2];

            if (v == dst)   return wajan;

            if (used > k)   continue;

            if (used >= steps[v])   continue;   // popped before with cheaper cost and fewer/equal edges
            steps[v] = used;

            for (auto &x : adj[v]){
                auto [to, wt] = x;
                pq.push({wajan + wt, to, used + 1});
            }
        }

        return -1;
    }
};