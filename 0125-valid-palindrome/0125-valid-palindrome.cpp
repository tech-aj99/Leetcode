class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string nrm = "";

        for(int i=0;i<n;i++){
            if(isalnum(s[i])){
                nrm += tolower(s[i]);
            }
        }

        int i = 0;
        int j = nrm.size()-1;

        while(i <= j){
            if(nrm[i] != nrm[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};