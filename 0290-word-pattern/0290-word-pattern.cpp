class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;

        stringstream ss(s);
        string word;

        vector<string> words;
        while(ss >> word){
            words.push_back(word);
        }

        if(pattern.size() != words.size()){
            return false;
        }

        for(int i=0;i<pattern.size();i++){
            char ch = pattern[i];

            if(mp1.find(ch) != mp1.end()){
                if(mp1[ch] != words[i]){
                    return false;
                }
            }
            else{
                mp1[ch] = words[i];
            }

            if(mp2.find(words[i]) != mp2.end()){
                if(mp2[words[i]] != ch){
                    return false;
                }
            }
            else{
                mp2[words[i]] = ch;
            }
        }
        return true;
    }
};