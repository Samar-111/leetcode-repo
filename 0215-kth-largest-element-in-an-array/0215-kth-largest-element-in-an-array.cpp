class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        vector<int>sorted=nums;
        sort(sorted.begin(),sorted.end());
        int n=sorted.size();
        int target=n-k;
        return sorted[target];
        
    }
};