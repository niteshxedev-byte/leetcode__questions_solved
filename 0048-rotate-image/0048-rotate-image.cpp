class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        
        for (int i = 0; i < n; ++i) {
            // 1. Transpose the remaining elements for row i
            for (int j = i; j < n; ++j) {
                std::swap(matrix[i][j], matrix[j][i]);
            }
            
            // 2. Reverse row i now that its elements are finalized
            std::reverse(matrix[i].begin(), matrix[i].end());
        } // <-- Added missing closing brace
    }
};
