class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0,r=0,zero=0,max_len =0;
        int n = nums.size();
        while(r<n){
            if(nums[r]==0){
                zero++;
            }
            if(zero>k){
                
                    if(nums[l]==0){
                        zero--;}
                        l++;
                    }
            if(zero<=k){
               int len= r-l+1;
                max_len = max(len,max_len);
            }
                r++;
            
        }

        return max_len;
    }
};