class Solution {
public:
    vector<int> dp;
    int solve(int i, vector<int>& days, vector<int>& costs) {
        if(i>days.size()) return INT_MAX;
        if(i == days.size()) {
            return 0;
        }
        if(dp[i]!=-1) return dp[i];
        int j1 = i+1;
        
        int j7=i;
        while(j7<days.size() && days[j7]<days[i]+7) {
            j7++;
        }
        
        int j30=i;
        while(j30<days.size() && days[j30]<days[i]+30) {
            j30++;
        }
        dp[i] = min({costs[0]+solve(j1,days,costs),costs[1]+solve(j7,days,costs),costs[2]+solve(j30,days,costs)});
        
        return dp[i];
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        dp.assign(days.size(),-1);
        return solve(0,days,costs);
    }
};