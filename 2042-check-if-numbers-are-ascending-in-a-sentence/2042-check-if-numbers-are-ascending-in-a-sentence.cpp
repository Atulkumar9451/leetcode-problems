class Solution {
public:
    bool areNumbersAscending(string s) {
        int t=INT_MIN;
        stringstream ss(s);
        string token;
        while(ss>>token)
        {
                if(token[0]>='0'&&token[0]<='9')
                {
                    int num = stoi(token);
                   if(num<=t) return false;
                   else t=num;
                }
               
            }
        return true;
    }
};