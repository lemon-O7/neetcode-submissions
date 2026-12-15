class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> dead(deadends.begin(),deadends.end());
        if(dead.count("0000")) return -1;

        queue<string> q;
        int moves;
        moves = 0;
        unordered_set<string> vis;
        q.push("0000");
        vis.insert("0000");
        while(!q.empty()) {
            int sz = q.size();
            for(int i=0;i<sz;i++) {
                string cur = q.front();
                q.pop();
                if(cur==target) return moves;
                
                for(int j =0 ; j<4;j++) {
                    for(int d : {1,9}) {
                        string nxt = cur;
                        nxt[j] = (cur[j]-'0'+d) %10 +'0';
                        if(!vis.count(nxt) && !dead.count(nxt)) {
                            q.push(nxt);
                            vis.insert(nxt);
                        }
                    }
                }

            }
            moves++;
        }

        return -1;
    }
};