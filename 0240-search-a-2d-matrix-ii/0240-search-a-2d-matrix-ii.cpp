
class Solution {
public:
    int binarysearch(vector<int>& nums, int n, int t) {
        int l = 0;
        int h = n - 1;

        while(l <= h) {
            int m = l + (h - l) / 2;

            if(nums[m] == t) {
                return m;
            }
            else if(nums[m] < t) {
                l = m + 1;
            }
            else {
                h = m - 1;
            }
        }

        return -1;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int c = matrix[0].size();

        for(int i = 0; i < n; i++) {

            if(target < matrix[i][0] || target > matrix[i][c-1]) {
                continue;
            }

            int ans = binarysearch(matrix[i], c, target);

            if(ans != -1) {
                return true;
            }
        }

        return false;
    }
};
