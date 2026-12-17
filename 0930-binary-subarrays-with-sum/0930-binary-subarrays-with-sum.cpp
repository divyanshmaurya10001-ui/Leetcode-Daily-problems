class Solution {
public:
    // Tumhara code (bas naam badal diya hai)
    int atMost(vector<int>& nums, int k) {
        if(k<0)return 0;
        int n= nums.size();
        int count=0,l=0,r=0,sum=0;

        while(r<n){
            sum = sum+nums[r];
            while(sum>k){
                sum= sum-nums[l];
                l++;
            }
            count=count+(r-l+1);
            r++;
        }
        return count;
    }

    // Sirf yeh 3 lines add karni hain
    int numSubarraysWithSum(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};