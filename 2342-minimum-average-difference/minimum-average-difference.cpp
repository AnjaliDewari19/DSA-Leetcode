class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
    
        long long tsum = 0, sum1 = 0, m_diff = LLONG_MAX;
        int ans = 0;
        
        for(int i=0 ; i<n ; i++){
            tsum += nums[i];
        }

        for(int i=0 ; i<n ; ++i){
            sum1 += nums[i];
            long long avg1 = sum1/(i+1);
            int sum2 = n-i-1;
            long long avg2 = (sum2>0) ? (tsum-sum1) / sum2 : 0;
            long long diff = llabs(avg2 - avg1);
            if(diff < m_diff){
                m_diff = diff;
                ans = i;
            } 
        }
        return ans;
    }
};