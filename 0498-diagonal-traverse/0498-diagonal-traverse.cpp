class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        vector<int>res;
        for(int d=0;d<m+n-1;d++){
            //d is even
            int row = (d < m)? d: m-1;
            int col = (d < m)? 0:d-m+1;

            vector<int>temp;
            while(row >=0 && col < n){
                temp.push_back(mat[row][col]);
                row--;
                col++;
            }
            if(d&1) reverse(temp.begin(),temp.end());
            res.insert(res.end(), temp.begin(), temp.end());
            // d is odd
        }

        return res;
    }
};