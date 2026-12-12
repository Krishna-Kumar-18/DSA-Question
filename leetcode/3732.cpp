class Solution {
public:
    long long maxProduct(vector<int>& nums) 
    {
        int n = nums.size();

        long long int rep = 1e5;

        sort(nums.begin(), nums.end());

        int count = 0;
        int i=0; 
        int j = n-1;

        long long int ans = 1;
        while(count < 2)
        {
            if(abs(nums[i]) > abs(nums[j]))
            {
                ans = ans * (1LL * nums[i]);
                i++;
            }
            else
            {
                ans = ans * (1LL * nums[j]);
                j--;
            }
            count++;
        }

        cout << ans << endl;
        cout << rep << endl;

        return abs(ans * rep);
    }
};