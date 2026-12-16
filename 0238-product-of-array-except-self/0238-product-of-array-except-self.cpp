class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prefix = 1;
        int n = nums.size();
        int sufix = 1;
        vector<int>ans(n);
        vector<int>vns(n);
        vector<int>final(n);
        for(int i =0;i<n;i++){
            ans[i] = prefix;
            prefix *=nums[i]; 
        }
        for(int i =n-1;i>=0;i--){
            vns[i] = sufix;
            sufix *= nums[i];
        }
        for(int i= 0;i<ans.size();i++){
            final[i] = ans[i]*vns[i];
        }
        return final;
    }
};