class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long prefix = 0;
        long long sum = accumulate(nums.begin(), nums.end(),0LL);
        int mini = 0;
        int diff = INT_MAX;

        for(int i=0;i<n;i++){
            prefix += nums[i];

            long long suffix = sum - prefix;

            long long pavg = prefix/(i+1);
            long long savg = (i == n-1) ? 0 : suffix/(n-i-1);  

            int diff1 = abs(pavg-savg);

            if(diff1 < diff){
                diff = diff1;
                mini = i;
            }
        }

        return mini;
    }
};