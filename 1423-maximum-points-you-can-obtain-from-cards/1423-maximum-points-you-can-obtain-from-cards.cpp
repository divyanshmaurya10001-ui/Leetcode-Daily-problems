class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lsum =0,rsum=0,max_sum=0;
        int n=cardPoints.size();
        for(int i=0;i<=k-1;i++){
            lsum=lsum+cardPoints[i];
        }
            max_sum=lsum;
            
        
        int ridx=n-1;
        for(int i=k-1;i>=0;i--){
            lsum = lsum-cardPoints[i];
                rsum=rsum+cardPoints[ridx];
                ridx =ridx - 1;
                max_sum= max(max_sum,lsum+rsum);
        }
        return max_sum;
    }
};