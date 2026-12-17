class Solution {
public:
    string smallestNumber(string num, long long t) {
        vector<int> primes = {2, 3, 5, 7};
        vector<int> need(4, 0);

        for (int i = 0; i < 4; i++) {
            while (t % primes[i] == 0) {
                need[i]++;
                t /= primes[i];
            }
        }

        if (t != 1) return "-1";

        vector<vector<int>> f = {
            {0,0,0,0}, {0,0,0,0},
            {1,0,0,0}, {0,1,0,0},
            {2,0,0,0}, {0,0,1,0},
            {1,1,0,0}, {0,0,0,1},
            {3,0,0,0}, {0,2,0,0}
        };

        auto build = [&](vector<int> req) {
            string res;

            for (int d = 9; d >= 2; d--) {
                while (true) {
                    bool ok = true;

                    for (int j = 0; j < 4; j++) {
                        if (req[j] < f[d][j])
                            ok = false;
                    }

                    if (!ok) break;

                    for (int j = 0; j < 4; j++)
                        req[j] -= f[d][j];

                    res += char('0' + d);
                }
            }

            reverse(res.begin(), res.end());
            return res;
        };

        int n = num.size();
        int zero = n;

        vector<int> rem = need;

        for (int i = 0; i < n; i++) {
            int d = num[i] - '0';

            if (d == 0 && zero == n)
                zero = i;

            for (int j = 0; j < 4; j++)
                rem[j] -= f[d][j];
        }

        if (zero == n && *max_element(rem.begin(),
                                    rem.end()) <= 0)
            return num;

        for (int i = n - 1; i >= 0; i--) {
            int old = num[i] - '0';

            for (int j = 0; j < 4; j++)
                rem[j] += f[old][j];

            if (i > zero) continue;

            for (int d = old + 1; d <= 9; d++) {
                vector<int> req(4);

                for (int j = 0; j < 4; j++) {
                    req[j] = max(0, rem[j] - f[d][j]);
                }

                string suffix = build(req);
                int slots = n - i - 1;

                if ((int)suffix.size() <= slots) {
                    return num.substr(0, i)
                         + char('0' + d)
                         + string(slots - suffix.size(), '1')
                         + suffix;
                }
            }
        }

        string suffix = build(need);
        int len = max(n + 1, (int)suffix.size());

        return string(len - suffix.size(), '1') + suffix;
    }
};