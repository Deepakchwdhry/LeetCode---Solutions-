class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;

        int n = s.size();
        int len = words[0].size();
        int m = words.size();

        if (m * len > n) return ans;

        unordered_map<string, int> freq;

        for (string &word : words) {
            freq[word]++;
        }

        for (int i = 0; i < len; i++) {
            int left = i;
            int count = 0;

            unordered_map<string, int> window;

            for (int right = i; right + len <= n; right += len) {
                string word = s.substr(right, len);

                if (freq.count(word)) {
                    window[word]++;
                    count++;

                    while (window[word] > freq[word]) {
                        string temp = s.substr(left, len);
                        window[temp]--;
                        left += len;
                        count--;
                    }

                    if (count == m) {
                        ans.push_back(left);
                    }
                }
                else {
                    window.clear();
                    count = 0;
                    left = right + len;
                }
            }
        }

        return ans;
    }
};