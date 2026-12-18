class Solution 
{
    char shift(char ch, int x)
    {
        return (char((int)ch+x));
    }
public:
    string replaceDigits(string s) 
    {
        int i;
        for(i=1;i<(int)s.size();i+=2)
        {
            s[i]=shift(s[i-1],s[i]-48);
        }
        return s;
    }
};