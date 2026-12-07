class Solution {
public:
    int minimumBuckets(string hamsters) 
    {
        int n = hamsters.size();

        vector<int>feed(n, 0);

        int prev = -1;
        int ans = 0;

        for(int i=0; i<n; i++)
        {
            int curr = i;
            if(hamsters[i]=='H')
            {
                if(prev == -1)
                {
                    prev = i;
                }
                else
                {
                    int gap = curr - prev;

                    if(gap==1)
                    {
                        if(prev-1>=0 && hamsters[prev-1]=='.')
                        {
                            ans++;
                            feed[prev] = 1;
                        }
                        else 
                        {
                            return -1;
                        }
                    }
                    else if(gap==2 && feed[prev]==0)
                    {
                        ans++;
                        feed[prev] = 1;
                        feed[curr] = 1;
                        prev = -1;
                        continue;
                    }
                    else if(gap>2 && feed[prev]==0)
                    {
                        ans++;
                        feed[prev] = 1;
                    }
                }

                prev = curr;
            }
        }

        if(prev!=-1 && feed[prev]==0)
        {
            if(prev-1>=0 && hamsters[prev-1]=='.')
            {
                ans++;
                feed[prev] = 1;
            }
            else if(prev+1<n && hamsters[prev+1]=='.')
            {
                ans++;
                feed[prev] = 1;
            }
            else
            {
                return -1;
            }
        }

        for(int i=0; i<n; i++)
        {
            if(hamsters[i]=='H' && feed[i]==0)
            {
                return -1;
            }
        }

        return ans;
    }
};
