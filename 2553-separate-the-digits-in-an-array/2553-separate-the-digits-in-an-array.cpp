class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> t;

        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            vector<int> temp;

            while (num > 0) {
                int d = num % 10;
                temp.push_back(d);
                num = num / 10;
            }

            reverse(temp.begin(), temp.end());

            for (int j = 0; j < temp.size(); j++) {
                t.push_back(temp[j]);
            }
        }

        return t;
    }
};