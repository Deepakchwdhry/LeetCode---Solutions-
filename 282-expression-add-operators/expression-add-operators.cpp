
class Solution {
public:
    vector<string> ans;

    void solve(string &num, int target, int index,
               string expr, long long value, long long last) {

        if (index == num.size()) {
            if (value == target)
                ans.push_back(expr);
            return;
        }

        for (int i = index; i < num.size(); i++) {

            if (i > index && num[index] == '0')
                break;

            string s = num.substr(index, i - index + 1);
            long long cur = stoll(s);

            if (index == 0) {
                solve(num, target, i + 1, s, cur, cur);
            }
            else {
                solve(num, target, i + 1,
                      expr + "+" + s, value + cur, cur);

                solve(num, target, i + 1,
                      expr + "-" + s, value - cur, -cur);

                solve(num, target, i + 1,
                      expr + "*" + s,
                      value - last + last * cur,
                      last * cur);
            }
        }
    }

    vector<string> addOperators(string num, int target) {
        ans.clear();
        solve(num, target, 0, "", 0, 0);
        return ans;
    }
};
