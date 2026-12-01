class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {
        vector<string> ans;
        int n = nums.size();

        for(int i =0;i<n;i++){
            ans.push_back(nums[i]);
        }

        sort(ans.begin(), ans.end(), [](string a, string b){
            if(a.size() == b.size()){
                return a > b;
            }
            return a.size() > b.size();
        });
        
        return ans[k-1];
    }
};