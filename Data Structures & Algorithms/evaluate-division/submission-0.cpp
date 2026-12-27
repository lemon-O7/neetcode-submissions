class Solution {
public:
    double dfs(string node, string dist, unordered_map<string,vector<pair<string,double>>>& graph, unordered_set<string>& visited) {
        if(node == dist) {
            return 1.0;
        }
        visited.insert(node);
        for(auto& [next,w] : graph[node]) {
            if(visited.count(next)) continue;
            double res = dfs(next,dist,graph,visited);
            if(res != -1.0) return w*res;
        }
        return -1.0;
    }

    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string,vector<pair<string,double>>> graph; 
        for(int i=0;i<equations.size();i++) {
            string u = equations[i][0], v = equations[i][1];
            double w = values[i];
            graph[u].push_back({v,w});
            graph[v].push_back({u,1.0 / w});
        }
        vector<double> ans(queries.size(),-1);
        for(int i=0;i<queries.size();i++) {
            unordered_set<string> visited;
            if(!graph.count(queries[i][0]) || !graph.count(queries[i][1])) {
                ans[i] = -1.0;
                continue;
            }
            ans[i] = dfs(queries[i][0],queries[i][1],graph,visited);
        }
        return ans;
    }
};