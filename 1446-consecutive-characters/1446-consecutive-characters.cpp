class Solution {
public:
    int maxPower(string s) {
        int curr=0, ans = 0;
        for(int i=0; i<s.length()-1; i++)
        {
            if(s[i]==s[i+1])
            {
                curr++;
                ans = max(ans , curr);
            }
            else curr=0;
        }
        return ans+1;
    }
};