class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>&matrix)  {
        vector<int>degrees;
        for(int i=0;i<matrix.size();i++)
        {
            int deg = count(matrix[i].begin(),matrix[i].end(),1);
            degrees.push_back(deg);
        }
        return degrees;
    }
};