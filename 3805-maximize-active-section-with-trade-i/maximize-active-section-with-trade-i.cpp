class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        int n = s.size();
        int ones = count(s.begin(), s.end(), '1');
        int prev = 0, ans = ones;

        int i = 0;

        while (i < n) {
            if (s[i] == '1') {
                i++;
                continue;
            }

            int curr = 0;

            while (i < n && s[i] == '0') {
                curr++;
                i++;
            }

            if (prev > 0) {
                ans = max(ans, ones + prev + curr);
            }

            prev = curr;
        }

        return ans;
    }
};