class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        vector<string> s;
        for(int i=0; i<words.size(); i++)
        {
            for(int j=0; j<words.size(); j++)
            {
                if(i==j) continue;
                if(words[j].find(words[i])!=string::npos)
                {
                    s.push_back(words[i]);
                    break;
                }
            }
        }
        return s;
    }
};