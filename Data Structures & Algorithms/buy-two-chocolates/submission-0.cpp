class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int n1,n2;
        n1=n2=INT_MAX;
        for(int i=0;i<prices.size();i++) {
            if(prices[i]<n1) {
                n2 = n1;
                n1 = prices[i];
            }
            else if(prices[i]<n2) {
                n2 = prices[i];
            }
        }

        return money-n1-n2<0 ? money : money-n1-n2;
    }
};