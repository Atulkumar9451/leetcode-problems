class Solution {
public:
    int minimumChairs(string s) {
        int curr = 0 , ans = 0;
        for(char c:s)
        {
            if(c=='E')
            {
                curr++;
                ans = max(curr , ans);
            }
            else curr--;
        }
        return ans;
    }
};