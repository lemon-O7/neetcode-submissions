class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>> coords;
        for(int i=0;i<matrix.size();i++) {
            for(int j=0;j<matrix[0].size();j++) {
                if(matrix[i][j]==0) {
                    coords.push_back({i,j});
                }
            }
        }
        for(int i=0;i<coords.size();i++) {
            for(int j=0;j<matrix[0].size();j++) {
                matrix[coords[i].first][j] = 0;                              
            }
            for(int j=0;j<matrix.size();j++) {
                matrix[j][coords[i].second] = 0;
            }
        }
    }
};