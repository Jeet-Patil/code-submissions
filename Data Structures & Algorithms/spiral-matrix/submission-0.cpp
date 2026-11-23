class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int r = 0;
        int c = 0;
        int szr = matrix.size();
        int szc = matrix[0].size();
        int sz = szr * szc;
        while (1) {
            while (c < szc && matrix[r][c] != 101) {
                ans.push_back(matrix[r][c]);
                matrix[r][c] = 101;
                c++;
            }
            c--;
            r++;
            if (ans.size() == sz) {
                break;
            }
            while (r < szr && matrix[r][c] != 101) {
                ans.push_back(matrix[r][c]);
                matrix[r][c] = 101;
                r++;
            }
            r--;
            c--;
            if (ans.size() == sz) {
                break;
            }
            while (c >= 0 && matrix[r][c] != 101) {
                ans.push_back(matrix[r][c]);
                matrix[r][c] = 101;
                c--;
            }
            c++;
            r--;
            if (ans.size() == sz) {
                break;
            }
            while (r >= 0 && matrix[r][c] != 101) {
                ans.push_back(matrix[r][c]);
                matrix[r][c] = 101;
                r--;
            }
            r++;
            c++;
            if (ans.size() == sz) {
                break;
            }
        }
        return ans;
    }
};
