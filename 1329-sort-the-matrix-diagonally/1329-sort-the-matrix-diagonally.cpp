class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        unordered_map<int,multiset<int>>mpp;
        for(int i=0;i<n;i++) for(int j=0;j<m;j++) mpp[i-j].insert(mat[i][j]);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                mat[i][j]=*mpp[i-j].begin();
                mpp[i-j].erase(mpp[i-j].begin());
            }
        }
        return mat;
    }
};