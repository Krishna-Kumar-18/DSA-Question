class Solution {
public:
    typedef long long int ll;

    ll ab, bc, ca, abc;

    ll countOfUglyNumbers(ll n, ll a, ll b, ll c)
    {
        ll count = n/a + n/b + n/c;

        count -= n/ab;
        count -= n/bc;
        count -= n/ca;

        count += n/abc;

        return count;
    }
  

    int nthUglyNumber(int n, int a, int b, int c) 
    {
        long long int l = 1;
        long long int r = 2e9;

        ll result = 1;

        ab = lcm(1LL*a, 1LL*b);
        bc = lcm(1LL*b, 1LL*c);
        ca = lcm(1LL*c, 1LL*a);
        abc = lcm(1LL*ab, 1LL*c);

        while(l <= r)
        {
            ll mid = l + ((r-l)/2);
            
            if(countOfUglyNumbers(mid, a, b, c) >= n)
            {
                result = mid;
                r = mid-1;
            }
            else
            {
                l = mid+1;
            }
        }

        return result;
    }
};