class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int curcount=0;
        int maxcount=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                curcount++;
               maxcount=max(maxcount,curcount);
            }
            else{
                curcount=0;
            }
        }
        return maxcount;
    }
};