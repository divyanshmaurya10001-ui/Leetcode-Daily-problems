class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<int> diff(n+1,0);

        for(int i=0;i<n;i++){
            int v= lights[i];

            if(v>0){
                int l= max(0,i-v);
                int r = min(n-1,i+v);

                diff[l]++;
                diff[r+1]--;
            }
            
        }
        int active = 0;
        int dark = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active == 0) {
                dark++;
            }
            else {
                ans += (dark + 2) / 3;
                dark = 0;
            }
        }
        ans += (dark + 2) / 3;

        return ans;
    }
};