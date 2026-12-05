class Solution {
public:
    bool isVowel(char ch) {
    if(ch == 'a' || ch == 'e' || ch == 'i' ||
       ch == 'o' || ch == 'u') {
        return true;
    }

    return false;
}

    int maxVowels(string s, int k) {
        int i = 0;
        int count = 0;
        int maxi = 0;

        for(int j=0;j<k;j++){
            if(isVowel(s[j])){
                count++;
            }
        }

        maxi = count;

        for(int j=k;j<s.size();j++){
            if(isVowel(s[j])){
                count++;
            }

            if(isVowel(s[i])){
                count--;
            }

            i++;

            maxi = max(maxi, count);
        }
        return maxi;
    }
};