class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int size = matrix.size();

        vector<int> ans(size);

        for(int i = 0; i < size; i++) {
            int sum = 0;

            for(int j = 0; j < size; j++) {
                sum += matrix[i][j];
            }

            ans[i] = sum;
        }

        return ans;
    }
};