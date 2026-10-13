class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {
        vector<string> out = nums;

        sort(out.begin(), out.end(), [](string a, string b) {
            if (a.size() != b.size())
                return a.size() < b.size();
            return a < b;
        });

        return out[out.size() - k];
    }
};