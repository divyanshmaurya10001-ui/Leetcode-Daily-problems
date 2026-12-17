class Solution {
public:
    int atmost(vector<int>& nums, int k) {
        if (k<0) return 0;
        int n=nums.size();
        int r=0,l=0,sum=0,count=0;
        while(r<n){
            sum = sum+(nums[r]%2);
            while(sum>k){
                sum=sum-(nums[l]%2);
                l++;
            }
            count+=r-l+1;
            r++;
        }
        return count;
    }
        int numberOfSubarrays(vector<int> &nums,int k){
            return atmost(nums,k) - atmost(nums,k-1);
        
    }
    
};