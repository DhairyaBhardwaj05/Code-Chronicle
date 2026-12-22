class Solution 
{
public:
    int minDeletion(string s, int k) 
    {
        int c=0;
        int i;
        map<char,int> m;
        for(i=0;i<(int)s.size();i++)
        {
            m[s[i]]++;
        }
        vector<int> freq;
        for(auto it : m)
        {
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        if(freq.size()<=k)
        return c;
        for(i=0;i<freq.size()-k;i++)
        {
            c+=freq[i];
        }
        return c;
    }
};