class Solution {
public:
    bool detectCapitalUse(string &word) {
        int n = word.size();

        bool allUpper = all_of(word.begin(), word.end(), [](unsigned char c) {
            return isupper(c);
        });

        bool allLower = all_of(word.begin(), word.end(), [](unsigned char c) {
            return islower(c);
        });

        bool firstUpper = isupper(word[0]) &&
            all_of(word.begin() + 1, word.end(), [](unsigned char c) {
                return islower(c);
            });

        return allUpper || allLower || firstUpper;
    }
};