class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for(int i =0;i<strs.size();i++){
            string ans = strs[i];
            sort(ans.begin(),ans.end());
            mp[ans].push_back(strs[i]);
        }
        vector<vector<string>>v;
        for(auto it:mp){
            v.push_back(it.second);
        }
        return v;
    }
};