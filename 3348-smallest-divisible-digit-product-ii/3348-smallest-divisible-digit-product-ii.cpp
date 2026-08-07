#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
    struct Factors {
        int c2 = 0, c3 = 0, c5 = 0, c7 = 0;
        
        void add_digit(int d) {
            if (d == 2) c2++;
            else if (d == 3) c3++;
            else if (d == 4) c2 += 2;
            else if (d == 5) c5++;
            else if (d == 6) { c2++; c3++; }
            else if (d == 7) c7++;
            else if (d == 8) c2 += 3;
            else if (d == 9) c3 += 2;
        }
    };

    string get_min_digits(int c2, int c3, int c5, int c7) {
        c2 = max(0, c2);
        c3 = max(0, c3);
        c5 = max(0, c5);
        c7 = max(0, c7);

        string best_res = "";
        int min_len = 1e9;

        for (int count6 = 0; count6 <= min(c2, c3); ++count6) {
            int rem2 = c2 - count6;
            int rem3 = c3 - count6;

            int count9 = rem3 / 2;
            int rem3_left = rem3 % 2;

            int count8 = rem2 / 3;
            int rem2_left = rem2 % 3;

            int count4 = 0, count2 = 0, count3 = rem3_left;
            if (rem2_left == 2) count4 = 1;
            else if (rem2_left == 1) count2 = 1;

            int cur6 = count6;
            if (count2 == 1 && count3 == 1) {
                count2 = 0;
                count3 = 0;
                cur6++;
            }

            int total_len = c7 + c5 + count9 + count8 + cur6 + count4 + count3 + count2;

            string cur_res = "";
            cur_res.append(count2, '2');
            cur_res.append(count3, '3');
            cur_res.append(count4, '4');
            cur_res.append(c5, '5');
            cur_res.append(cur6, '6');
            cur_res.append(c7, '7');
            cur_res.append(count8, '8');
            cur_res.append(count9, '9');

            if (total_len < min_len || (total_len == min_len && cur_res < best_res)) {
                min_len = total_len;
                best_res = cur_res;
            }
        }
        return best_res;
    }

public:
    string smallestNumber(string num, long long t) {
        long long temp_t = t;
        int req2 = 0, req3 = 0, req5 = 0, req7 = 0;
        
        while (temp_t % 2 == 0) { req2++; temp_t /= 2; }
        while (temp_t % 3 == 0) { req3++; temp_t /= 3; }
        while (temp_t % 5 == 0) { req5++; temp_t /= 5; }
        while (temp_t % 7 == 0) { req7++; temp_t /= 7; }

        if (temp_t > 1) return "-1";

        int n = num.length();
        vector<Factors> pref(n + 1);
        int first_zero = -1;

        for (int i = 0; i < n; ++i) {
            pref[i + 1] = pref[i];
            int d = num[i] - '0';
            if (d == 0) {
                if (first_zero == -1) first_zero = i;
            } else {
                pref[i + 1].add_digit(d);
            }
        }

        for (int p = n; p >= 0; --p) {
            if (first_zero != -1 && first_zero < p) continue;

            int cur2 = pref[p].c2, cur3 = pref[p].c3;
            int cur5 = pref[p].c5, cur7 = pref[p].c7;

            if (p == n) {
                if (cur2 >= req2 && cur3 >= req3 && cur5 >= req5 && cur7 >= req7) {
                    return num;
                }
                continue;
            }

            int start_digit = (num[p] - '0') + 1;
            for (int d = start_digit; d <= 9; ++d) {
                Factors temp_f;
                temp_f.add_digit(d);

                string min_suf = get_min_digits(req2 - cur2 - temp_f.c2, 
                                                req3 - cur3 - temp_f.c3, 
                                                req5 - cur5 - temp_f.c5, 
                                                req7 - cur7 - temp_f.c7);
                int rem_len = n - 1 - p;

                if ((int)min_suf.length() <= rem_len) {
                    string res = num.substr(0, p);
                    res += to_string(d);
                    res.append(rem_len - min_suf.length(), '1');
                    res += min_suf;
                    return res;
                }
            }
        }

        string min_suf = get_min_digits(req2, req3, req5, req7);
        int target_len = max(n + 1, (int)min_suf.length());
        string res = "";
        res.append(target_len - min_suf.length(), '1');
        res += min_suf;
        return res;
    }
};