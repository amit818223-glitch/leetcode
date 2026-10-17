
class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans(n);
        vector<pair<pair<int, int>, int>> arr(n);

        for (int i = 0; i < n; i++) {
            int s = nums[i];
            int sum = 0;

            while (s > 0) {
                int r = s % 10;
                sum = sum + r;
                s = s / 10;
            }

            ans[i] = sum;
            arr[i] = {{sum, nums[i]}, i};
        }

        sort(arr.begin(), arr.end());

        vector<bool> visited(n, false);
        int swaps = 0;

        for (int i = 0; i < n; i++) {
            if (visited[i] || arr[i].second == i) {
                continue;
            }

            int j = i;
            int cycle = 0;

            while (!visited[j]) {
                visited[j] = true;
                j = arr[j].second;
                cycle++;
            }

            if (cycle > 1) {
                swaps += cycle - 1;
            }
        }

        return swaps;
    }
};
