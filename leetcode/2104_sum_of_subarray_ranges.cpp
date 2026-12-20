                                                                                    // Monotonic Stack + Contribution Technique

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) 
    {
        int n = nums.size();

        vector<int> psm(n, -1), nsm(n, n);
        vector<int> pgr(n, -1), ngr(n, n);

        stack<int>st;

        for(int i=0; i<n; i++)
        {
            while(!st.empty() && nums[st.top()]>=nums[i]) 
            {
                st.pop();
            }

            if(!st.empty()) 
            {
                psm[i] = st.top();
            }

            st.push(i);
        }

        while(!st.empty())
        {
            st.pop();
        }

        for(int i=n-1; i>=0; i--)
        {
            while(!st.empty() && nums[st.top()]>nums[i])
            {
                st.pop();
            }

            if(!st.empty())
            {
                nsm[i] = st.top();
            }

            st.push(i);
        }

        while(!st.empty())
        {
            st.pop();
        }

        for(int i=0; i<n; i++)
        {
            while(!st.empty() && nums[st.top()]<=nums[i])
            {
                st.pop();
            }

            if(!st.empty())
            {
                pgr[i] = st.top();
            }

            st.push(i);
        }

        while(!st.empty())
        {
            st.pop();
        }

        for(int i=n-1; i>=0; i--)
        {
            while(!st.empty() && nums[st.top()]<nums[i])
            {
                st.pop();
            }

            if(!st.empty())
            {
                ngr[i] = st.top();
            }

            st.push(i);
        }

        long long int sumMin = 0;
        long long int sumMax = 0;
        for(int i=0; i<n; i++)
        {
            sumMin += 1LL * nums[i] * (i - psm[i]) * (nsm[i] - i);

            sumMax +=  1LL * nums[i] * (i - pgr[i]) * (ngr[i] - i);
        }

        return (sumMax-sumMin);
    }
};








                                                                                        // Brute Force


class Solution {
public:
    long long subArrayRanges(vector<int>& nums) 
    {
        int n = nums.size();

        long long int ans = 0;
        for(int i=0; i<n; i++)
        {
            int maxi = nums[i];
            int mini = nums[i];
            for(int j=i; j<n; j++)
            {
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);

                ans += 1LL * (maxi - mini);
            }
        }

        return ans;
    }
};                                                                                        