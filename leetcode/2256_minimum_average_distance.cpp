class Solution {
public:
    typedef long long int ll;
    int minimumAverageDifference(vector<int>& nums) 
    {
        int n = nums.size();

        ll total_sum = 0;
        for(int i=0; i<n; i++)
        {
            total_sum += nums[i];
        }

        ll sum = 0;

        int ans = 0;
        ll mini = INT_MAX;
        for(int i=0; i<n; i++)
        {
            sum += nums[i];

            ll avg = INT_MAX;
            if(i==n-1)
            {
                avg = sum/(i+1);
            }
            else 
            {
                ll forward_avg = (total_sum - sum)/(n-i-1);
                ll current_avg = sum/(i+1);

                avg = abs(forward_avg - current_avg);
            }

            if(avg < mini)
            {
                ans = i;
            }

            mini = min(mini, avg);
        }

        return ans;
    }
};