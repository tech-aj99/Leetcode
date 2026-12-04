class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int maxi = 0;
        int i = 0;
        unordered_set<char> st;

        for(int j=0;j<n;j++){
            while(st.find(s[j]) != st.end()){
                st.erase(s[i]);
                i++;
            }

            st.insert(s[j]);

            maxi = max(maxi, j-i+1);
        }
        return maxi;
    }
};