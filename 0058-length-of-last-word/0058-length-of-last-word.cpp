class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        string ans = "";

        reverse(s.begin(), s.end());

        int i = 0;
        while(i < n && s[i] == ' '){
            i++;
        }
        
        while(i < n && s[i] != ' '){
            ans += s[i];
            i++;
        } 
        return ans.length();
    }
};