class Solution {
public:
    int minOperations(string s) {
        int ans=0;
        int left=0;
        int right=s.length()-1;
        int mid=0;
        if(is_sorted(s.begin(),s.end())) return 0;
        if(right==1) return -1;
        int mx = *max_element(s.begin(),s.end());
        int mn = *min_element(s.begin(),s.end());
        if (s[0] == mn || s[right] == mx) return 1;
        if(s[0]==mx && s[right]==mn)
        {
            int cntMn = count(s.begin(),s.end(),mn);
            int cntMx = count(s.begin(),s.end(),mx);
            if(cntMn==1 && cntMx==1) return 3;
        }
        return 2;
    }
};