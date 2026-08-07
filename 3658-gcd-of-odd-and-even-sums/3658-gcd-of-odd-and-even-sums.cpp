class Solution {
public:
    int gcdOfOddEvenSums(int n) {

        int sumE = 0;
        int sumO = 0;

        int even = 2;
        int odd = 1;

        for (int i = 0; i < n; i++) {
            sumE += even;
            sumO += odd;

            even += 2;
            odd += 2;
        }

        return gcd(sumE, sumO);
    }
};