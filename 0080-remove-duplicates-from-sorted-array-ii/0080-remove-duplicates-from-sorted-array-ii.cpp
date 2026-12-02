class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        int j = 0;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;

            if(mp[nums[i]] <= 2){
                nums[j] = nums[i];
                j++;
            }
        }
        return j;
    }
};