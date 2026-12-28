class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int count = 0;

        vector<int> covered(n+1, 0);

        for(int i=0;i<n;i++){
            if(lights[i] > 0){
                int maxi = max(0, i - lights[i]);
                int mini = min(n-1, i+lights[i]);

                covered[maxi]++;
                covered[mini+1]--;
            }
        }

        int sum = 0;

        for(int i=0;i<n;i++){
            sum += covered[i];
            covered[i] = (sum > 0);
        }

        for(int i=0;i<n;i++){
            if(covered[i] == 0){
                int pos = min(n - 1, i + 1);

                int maxi = max(0, pos - 1);
                int mini = min(n - 1, pos + 1);

                for(int j=maxi;j<=mini;j++){
                    covered[j] = 1;
                }
                count++;
            }
        }
        return count;
    }
};