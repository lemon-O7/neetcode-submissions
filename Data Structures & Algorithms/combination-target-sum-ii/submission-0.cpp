class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;
    void recur(vector<int>& candidates, int target, int i) {
        if(target == 0) {
            ans.push_back(cur);
            return ;
        }
        for(int j=i;j<candidates.size();j++) {
            if (j > i && candidates[j] == candidates[j-1]) continue;
            if(candidates[j]>target) break;
            cur.push_back(candidates[j]);
            recur(candidates,target-candidates[j],j+1);
            cur.pop_back();
        }
    }
    
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        recur(candidates,target,0);
        return ans;
    }
    
};