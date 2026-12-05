class Solution {
public:
    string resultingString(string s) {
        int i = 0;
        while(i+1 < s.size()){
            if(s[i+1] == s[i]+1 || s[i+1] == s[i]-1 || (s[i] == 'a' && s[i+1] == 'z') ||
            (s[i] == 'z' && s[i+1] == 'a')){
                s.erase(i, 2);

                if(i > 0){
                    i--;
                }
            }
            else{
                i++;
            }
        }    
        return s;
    }
};