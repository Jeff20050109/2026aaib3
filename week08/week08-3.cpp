class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int M = matrix.size(), N = matrix[0].size(); 
        vector<int> ans;
        int left = 0, right = N - 1, up = 0, down = M - 1;

        while (ans.size() < M * N) { 
            int i, j;

  
            i = up;
            for (int j = left; j <= right; j++) {
                ans.push_back(matrix[i][j]);
            }
            up++;

           
            j = right;
            for (int i = up; i <= down; i++) {
                ans.push_back(matrix[i][j]);
            }
            right--; 

   
            if (up <= down) {
                i = down;
                for (int j = right; j >= left; j--) {
                    ans.push_back(matrix[i][j]);
                }
                down--; 
            }


            if (left <= right) {
                j = left;
                for (int i = down; i >= up; i--) {
                    ans.push_back(matrix[i][j]);
                }
                left++; 
            }
        }

        return ans;
    }
};