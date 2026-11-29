class Solution {
public:

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int matrixSize = matrix.size();
        int j = matrix[0].size() - 1;
        int i = 0;
        for (; i < matrixSize; i++) {
            printf("i -> %i\n", i);
            if (target == matrix[i][j])
                return true;
            if (target < matrix[i][j])
                break;
        }
        j = 0;
        if(i >= matrix.size())
            return false;
        for(; j < matrix[i].size(); j++) {
            if(target == matrix[i][j])
                return true;
        }
        return false;
    }
};
