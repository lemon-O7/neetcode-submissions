class Solution {
public:
    vector<bool> used;
    int s;
    bool backtrack(vector<int>& matchsticks,int start, int cursum, int done) {
        if(done == 3) return true;
        if(cursum == s) return backtrack(matchsticks,0,0,done+1);
        for(int j=start;j<matchsticks.size();j++) {
            if(used[j]!=true && cursum+matchsticks[j]<=s) {
                used[j]=true;
                if(backtrack(matchsticks,j+1,cursum+matchsticks[j],done)) return true;
                used[j]=false;
            }
        }
        return false;
    }
    bool makesquare(vector<int>& matchsticks) {
        s=0;
        for(int i=0;i<matchsticks.size();i++) {
            s+=matchsticks[i];
        }
        if(s%4!=0) return false;
        s/=4;
        used.assign(matchsticks.size(),false);
        return backtrack(matchsticks,0,0,0);
    }
};