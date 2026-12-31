class Solution 
{
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
        int i;
        map <string,int> m;
        for(i=0;i<(int)arr.size();i++)
        {
            if(m.find(arr[i])!=m.end())
            {
                m[arr[i]]++;
            }
            else
            m[arr[i]]=1;
        }
        string s;
        int count = 0;
        for(i=0;i<arr.size();i++)
        {
            if(m[arr[i]]==1)
                count++;
            if(count==k)
                return arr[i];
        }
        return s;
    }
};