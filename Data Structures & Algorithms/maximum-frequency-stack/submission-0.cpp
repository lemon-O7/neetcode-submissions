class FreqStack {
public:
    unordered_map<int,int> st;
    vector<int> rec;
    FreqStack() {
        
    }
    void push(int val) {
        st[val]++;
        rec.push_back(val);
    }
    
    int pop() {
        int maxk,maxf;
        maxf = INT_MIN;
        for(auto& [key,val] : st) {
            if(maxf<val) {
                maxf = val;
            }
        }
        int i = rec.size()-1;
        int ans;
        while(i>=0) {
            if(st.contains(rec[i]) && st[rec[i]]==maxf) {
                st[rec[i]]--;
                if(st[rec[i]]==0)st.erase(rec[i]);
                ans = rec[i];
                rec[i] = -1;
                return ans;
                break;
            }
            i--;
        }
        return ans;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */