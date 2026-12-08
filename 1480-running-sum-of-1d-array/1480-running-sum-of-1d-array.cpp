class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<int> prefixSum(n);

        prefixSum[0] = nums[0];
        ans.push_back(prefixSum[0]);

        for(int i=1;i<n;i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
            ans.push_back(prefixSum[i]);
        }
        return ans;
    }
};