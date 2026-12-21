class NumMatrix {
public:
    vector<vector<int>>p, ar;
    NumMatrix(vector<vector<int>>& a) {
        ar = a;
        p = vector<vector<int>>(a.size() + 9, vector<int>(a[0].size()+9));
        int n = a.size(), m = a[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                p[i][j] = a[i][j];

                if (i > 0)
                    p[i][j] += p[i - 1][j];

                if (j > 0)
                    p[i][j] += p[i][j - 1];

                if (i > 0 && j > 0)
                    p[i][j] -= p[i - 1][j - 1];
            }
    }

    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        return p[row2][col2] - (col1-1>=0?p[row2][col1-1]:0) - (row1-1>=0?p[row1-1][col2]:0) + (row1 -1 < 0 or col1 - 1 < 0 ? 0:p[row1-1][col1-1]);
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */