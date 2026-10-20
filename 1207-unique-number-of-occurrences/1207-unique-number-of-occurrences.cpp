
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        sort(arr.begin(), arr.end());

        vector<int> freq;

        for (int i = 0; i < arr.size();) {
            int count = 0;
            int j = i;

            while (j < arr.size() && arr[j] == arr[i]) {
                count++;
                j++;
            }

            freq.push_back(count);
            i = j;
        }

        sort(freq.begin(), freq.end());

        for (int i = 1; i < freq.size(); i++) {
            if (freq[i] == freq[i - 1]) {
                return false;
            }
        }

        return true;
    }
};
