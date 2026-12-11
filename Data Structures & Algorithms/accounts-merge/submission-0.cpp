class Solution {
public:
    vector<int> parent;
    void init(int n) {
        parent.resize(n);
        for(int i=0;i<n;i++) parent[i] = i;
    }
    int find(int x) {
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void unite(int a, int b) {
        int ra = find(a),rb = find(b);
        if(ra != rb) parent[rb] = ra;
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        init(n);
        unordered_map<string,int> owner; 
        for(int i=0;i<accounts.size();i++) {
            for(int j=1;j<accounts[i].size();j++) {
                string& e = accounts[i][j];
                if(owner.count(e)) {
                    unite(i,owner[e]);
                }
                else {
                    owner[e] = i;
                }
            }
        }
        vector<vector<string>> group(n);
        for(auto& [email,acc] : owner) {
            int r = find(acc);
            group[r].push_back(email);
        }
        vector<vector<string>> ans;
        for(int r=0;r<n;r++) {
            if(group[r].empty()) continue;
            sort(group[r].begin(),group[r].end());
            vector<string> row;
            row.push_back(accounts[r][0]);                      
            row.insert(row.end(), group[r].begin(), group[r].end()); 
            ans.push_back(row);

        }
        return ans;
    }
};