class Solution {
    int bestStart = 0;
    int bestLen = 1;

    void expand(const string& s, int l, int r) {
        while (l >= 0 && r < (int)s.size() && s[l] == s[r]) {
            l--;
            r++;
        }
        int len = r - l - 1;
        if (len > bestLen) {
            bestLen = len;
            bestStart = l + 1;
        }
    }

public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";

        for (int i = 0; i < (int)s.size(); i++) {
            expand(s, i, i);       // odd-length center (character i)
            expand(s, i, i + 1);   // even-length center (gap i,i+1)
        }

        return s.substr(bestStart, bestLen);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna