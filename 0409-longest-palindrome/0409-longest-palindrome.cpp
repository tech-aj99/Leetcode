class Solution {
public:
    int longestPalindrome(string s) {
        int n = s.size();
        set<char> st;
        int count = 0;

        for(int i=0;i<n;i++){
            if(st.find(s[i]) != st.end()){
                st.erase(s[i]);
                count += 2;
            }
            else{
                st.insert(s[i]);
            }
        }

        if(!st.empty()){
            count++;
        }

        return count;
    }
};