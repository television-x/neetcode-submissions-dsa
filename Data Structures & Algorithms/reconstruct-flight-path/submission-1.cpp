class Solution {
   public:
    unordered_map<string, multiset<string>> adj;
    stack<string> st;
    vector<string> path;

    void dfs(string source){
        st.push(source);
        while(!st.empty()){
            string _top = st.top();
            if (adj[_top].size() == 0){
                path.push_back(_top);
                st.pop();
            }else{
                auto it = adj[_top].begin();
                string next_source = *it;
                adj[_top].erase(it);

                st.push(next_source);
            }
        }
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for (auto& vec : tickets) {
            string u = vec[0];
            string v = vec[1];

            adj[u].insert(v);
        }

        dfs("JFK");

        reverse(path.begin(), path.end());

        return path;
    }
};
