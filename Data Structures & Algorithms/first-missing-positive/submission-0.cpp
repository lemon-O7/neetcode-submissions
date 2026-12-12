class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_set<int> map(nums.begin(),nums.end());
        int x = 1;
        while(map.contains(x))x++;
        return x;
        
    }
};