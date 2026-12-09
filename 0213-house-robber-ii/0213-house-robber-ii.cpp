class Solution {
    private:
    int circular(int start,int end,vector<int>&nums){
        vector<int>dp(nums.size(),0);
        dp[start]=nums[start];
        for(int index=start+1;index<=end;index++){
            int skip=dp[index-1];
            int previous=0;

            if(index-2>=start){
                previous=dp[index-2];
            }
            int take=nums[index]+previous;
            dp[index]=max(skip,take);
        }
        return dp[end];
    }
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        int excludelast=circular(0,n-2,nums);
        int excludefirst=circular(1,n-1,nums);
        return max(excludelast,excludefirst);
    }
};