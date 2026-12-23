class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        vector<int>ans;
        int i = 0;
        int j = 0;
        int maxcount =0;
        while(j<nums.size()){
            if(nums[j]==0){
                k--;
            }
            while(k<0){
                if(nums[i]==0){
                    k++;
                }
                i++;
            }
            maxcount = max(maxcount,j-i+1);
            j++;}
            
            return maxcount;
    }
};