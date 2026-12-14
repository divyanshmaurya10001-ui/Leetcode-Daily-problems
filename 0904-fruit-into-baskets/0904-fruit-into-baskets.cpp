class Solution {
public:
    int totalFruit(vector<int>& arr) {
        unordered_map<int,int>mp;
        int l=0,r=0,max_len=0;
        int n= arr.size();
        while(r<n){
            mp[arr[r]]++;

            if(mp.size()>2){
                while(mp.size()>2){
                    mp[arr[l]]--;
                    if(mp[arr[l]]==0){
                        mp.erase(arr[l]);
                    }
                    l++;
                }
            }
            if(mp.size()<=2){
                max_len = max(max_len,r-l+1);
            }
            r++;
        }
        return max_len;
    }
};