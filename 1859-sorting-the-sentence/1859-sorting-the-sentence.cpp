class Solution {
public:
    string sortSentence(string s) {
        map<int,string> mp;
        string t;
        string token;
        stringstream ss(s);
        while(ss>>token)
        {
           int num = token[token.length()-1]-'0';
           token.pop_back();
           mp[num]=token;
        }
        for(auto it:mp)
        {
            t=t+it.second;
            t=t+" ";

        }
        t.pop_back();

        return t;
    }
};