class Solution {
public:

    void merge(vector<pair<int,int>>& a, 
               vector<pair<int,int>>& temp,
               vector<int>& ans,
               int left, int mid, int right) {

        int i = left;
        int j = mid + 1;
        int k = left;
        int cnt = 0;

        while(i <= mid && j <= right) {

            if(a[j].first < a[i].first) {
                temp[k] = a[j];
                cnt++;
                j++;
            }
            else {
                ans[a[i].second] += cnt;
                temp[k] = a[i];
                i++;
            }

            k++;
        }

        while(i <= mid) {
            ans[a[i].second] += cnt;
            temp[k] = a[i];
            i++;
            k++;
        }

        while(j <= right) {
            temp[k] = a[j];
            j++;
            k++;
        }

        for(int x = left; x <= right; x++) {
            a[x] = temp[x];
        }
    }

    void mergeSort(vector<pair<int,int>>& a,
                   vector<pair<int,int>>& temp,
                   vector<int>& ans,
                   int left, int right) {

        if(left >= right)
            return;

        int mid = left + (right - left) / 2;

        mergeSort(a, temp, ans, left, mid);
        mergeSort(a, temp, ans, mid + 1, right);

        merge(a, temp, ans, left, mid, right);
    }

    vector<int> countSmaller(vector<int>& nums) {

        int n = nums.size();

        vector<int> ans(n, 0);
        vector<pair<int,int>> a(n);
        vector<pair<int,int>> temp(n);

        for(int i = 0; i < n; i++) {
            a[i] = {nums[i], i};
        }

        mergeSort(a, temp, ans, 0, n - 1);

        return ans;
    }
};