class Solution {
public:
    long long appealSum(string s) 
    {
        int n = s.size();

        long long int ans = 0;

        vector<int>freq(26, -1);

        for(int i=0; i<n; i++)
        {
            int ind = s[i]-'a';

            int last_occurence = freq[ind];

            ans += 1LL *(i-last_occurence) * (n-i);

            freq[ind]  = i;
        }

        return ans;
    }
};