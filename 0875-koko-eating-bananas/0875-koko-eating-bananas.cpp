
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <cmath>
using namespace std;

long long total(vector<int>& piles, int k) {
    long long t = 0;

    for (int i = 0; i < piles.size(); i++) {
        t += (piles[i] + (long long)k - 1) / k;
    }

    return t;
}

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int m = *max_element(piles.begin(), piles.end());

        int l = 1;
        int high = m;
        int ans = m;

        while (l <= high) {
            int mid = l + (high - l) / 2;

            long long total_hours = total(piles, mid);

            if (total_hours <= h) {
                ans = mid;
                high = mid - 1;
            }
            else {
                l = mid + 1;
            }
        }

        return ans;
    }
};
