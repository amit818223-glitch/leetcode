
class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int n1 = arr1.size();
        int n2 = arr2.size();
        int count = 0;

        for(int i = 0; i < n1; i++) {
            bool flag = true;

            for(int j = 0; j < n2; j++) {
                int d1 = arr1[i] - arr2[j];

                if(abs(d1) <= d) {
                    flag = false;
                    break;
                }
            }

            if(flag == true) {
                count++;
            }
        }

        return count;
    }
};
