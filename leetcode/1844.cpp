class Solution {
public:
    string replaceDigits(string s) 
    {
        int n = s.size();

        for(int i=1; i<n; i++)
        {
            int val = s[i-1] - 'a';

            val += s[i] - '0';
            
            s[i] = 'a' + val;

            i++;
        }

        return s;
    }
};