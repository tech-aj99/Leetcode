class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int i = 0;
        vector<int> ans;

        unordered_map<char, int> mp1, mp2;

        for(int j=0;j<p.size();j++){
            mp1[p[j]]++;
        }

        for(int j=0;j<s.size();j++){
            mp2[s[j]]++;

            if(j - i + 1 == p.size()){
                if(mp1 == mp2){
                    ans.push_back(i);
                }

                mp2[s[i]]--;

                if(mp2[s[i]] == 0){
                    mp2.erase(s[i]);
                }
                i++;
            }
        }
        return ans;
    }
};