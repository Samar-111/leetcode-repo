class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>frequency;
        for(int value:nums){
            frequency[value]++;


        }
        int n=nums.size();
        vector<vector<int>>buckets(n+1);
        for(auto entry: frequency){
            buckets[entry.second].push_back(entry.first);
        }
        vector<int>ans;
        for(int count=n;count>=1;count--){
            for(int value : buckets[count]){
                ans.push_back(value);
                if(ans.size()==k){
                    return ans;
                }
            }
        }
        return ans;
    }
};