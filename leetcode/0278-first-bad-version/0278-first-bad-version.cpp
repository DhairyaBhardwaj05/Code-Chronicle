// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution 
{
public:
    int firstBadVersion(int n) 
    {
        int low=1;
        int high=n;
        int middle=low +(high-low)/2;
        while(low<=high)
        {
            middle=low +(high-low)/2;
            if(isBadVersion(middle))
            {
                high=middle-1;
            }
            if(!isBadVersion(middle))
            {
                low=middle+1;
            }
        }
        return low;
    }
};
/*
1-false
2-false
3-false
4-true
5-true
*/

