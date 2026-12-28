class Solution {
public:
    int minLights(vector<int>& lights) 
    {
        int n = lights.size();
        
        vector<int>vis(n, 0);

        int last_vis_bulb = -1;
        int end_vis_bulb = -1;

        for(int i=0; i<n; i++)
        {
            if(lights[i]>0)
            {
                int start = max(0, i-lights[i]);
                int end = min(n-1, i+lights[i]);

                if((start==last_vis_bulb && end==end_vis_bulb) || (start>last_vis_bulb && end<end_vis_bulb))
                {
                    continue;
                }
                else if(start<last_vis_bulb && end>last_vis_bulb && end<end_vis_bulb && i>0)
                {
                    vis[start] = max(vis[start], last_vis_bulb);
                }
                else if(start>last_vis_bulb && start<end_vis_bulb && end>end_vis_bulb && i>0)
                {
                    vis[start] = max(vis[start], end);
                }
                else if(start<last_vis_bulb && end>end_vis_bulb && i>0)
                {
                    vis[start] = max(vis[start], end);
                }
                else
                {
                    vis[start] = max(vis[start], end);
                }

                last_vis_bulb = start;
                end_vis_bulb = end;
            }
        }

        int ans = 0;
        int last_max_reach = -1;
        for(int i=0; i<n; i++)
        {
            if(vis[i]>0)
            {
                last_max_reach = max(last_max_reach, vis[i]);
            }
            else if(last_max_reach>=i || lights[i]==1)
            {
                continue;
            }
            else if(i<n-1 && vis[i]==0 && vis[i+1]==0)
            {
                ans++;
                i++;
                if(i+1<n && vis[i+1]==0)
                {   
                    i++;
                }
            }
            else if(vis[i]==0)
            {
                ans++;
            }
        }

        return ans;
    }
};