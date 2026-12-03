class Solution {
public:
    vector<int>parent;
    vector<int>rank;

    int find(int x)
    {
        if(parent[x] == x)
        {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y)
    {
        int x_parent = find(x);
        int y_parent = find(y);

        if(x_parent == y_parent)
        {
            return;
        }

        if(rank[x_parent] > rank[y_parent])
        {
            parent[y_parent] = x_parent;
        }
        else if(rank[x_parent] < rank[y_parent])
        {
            parent[x_parent] = y_parent;
        }
        else
        {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) 
    {
        int n = s.size();

        parent.resize(n);
        rank.assign(n, 0);

        for(int i=0; i<n; i++)
        {
            parent[i] = i;
        }

        for(auto &p : pairs)
        {
            Union(p[0], p[1]);
        }

        unordered_map<int, vector<int>>mp;

        for(int i=0; i<n; i++)
        {
            mp[find(i)].push_back(i);
        }

        for(auto &[root, indexes] : mp)
        {
            string temp = "";
            for(int idx : indexes)
            {
                temp += s[idx];
            }

            sort(temp.begin(), temp.end());

            for(int k=0; k<indexes.size(); k++)
            {
                s[indexes[k]] = temp[k];
            }
        }

        return s;
    }
};