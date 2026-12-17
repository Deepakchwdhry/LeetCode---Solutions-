class Solution {
public:
    vector<string> ans;

    vector<string> mapping = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    void solve(string &digits, int index, string temp) {
        if (index == digits.size()) {
            ans.push_back(temp);
            return;
        }

        int digit = digits[index] - '0';

        for (char ch : mapping[digit]) {
            solve(digits, index + 1, temp + ch);
        }
    }

    vector<string> letterCombinations(string digits) {
        ans.clear();

        if (digits.empty()) return ans;

        solve(digits, 0, "");

        return ans;
    }
};