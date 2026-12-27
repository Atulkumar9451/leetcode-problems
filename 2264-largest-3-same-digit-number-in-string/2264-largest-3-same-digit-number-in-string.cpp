class Solution {
public:
    string largestGoodInteger(string num) {
        int maxNum = INT_MIN;
        string goodInt = "";
        if(num.length()<=2) return "";
        for(int i=0; i<num.length()-2; i++)
        {
            if(num[i]==num[i+1] && num[i+1]==num[i+2])
            {
                int n = stoi(num.substr(i,3));
                maxNum = max(n, maxNum);
            }
        }
        if(maxNum>=1) return goodInt = to_string(maxNum);
        else if(maxNum==0) return "000";
       else return "";
       
    }
};