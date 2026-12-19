class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        int n = s.size();

        for(int i=0;i<words.size();i++){
            str += words[i];

            if(str == s){
                return true;
            }

            if(str.size() > n){
                return false;
            }
        }
        return false;
    }
};