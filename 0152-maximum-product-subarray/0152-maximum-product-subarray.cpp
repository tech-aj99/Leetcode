class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currMax = nums[0];
        int currMin = nums[0];
        int ans = nums[0];

        for(int i=1;i<nums.size();i++){
            int product1 = nums[i] * currMax;
            int product2 = nums[i] * currMin;

            currMax = max(nums[i], max(product1, product2));
            currMin = min(nums[i], min(product1, product2));

            ans = max(ans, currMax);
        }
        return ans;
    }
};