class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        vector<int> result;

        set_intersection(
            nums1.begin(), nums1.end(),
            nums2.begin(), nums2.end(),
            inserter(result, result.begin())
        );
        if(result.empty()){
            return -1;
        }

        auto it = min_element(result.begin(), result.end());

        return *it;
    }
};