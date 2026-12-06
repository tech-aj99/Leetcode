class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();

        unordered_map<char, int> mp1, mp2;

        for(char ch : s1){
            mp1[ch]++;
        }

        int i = 0;
        
        for(int j=0;j<n;j++){
            mp2[s2[j]]++;

            if(j - i + 1 > m){
                mp2[s2[i]]--;

                if(mp2[s2[i]] == 0){
                    mp2.erase(s2[i]);
                }
                i++;
            }

            if(j-i+1 == m){
                if(mp1 == mp2){
                    return true;
                }
            }
        }
        return false;
    }
};