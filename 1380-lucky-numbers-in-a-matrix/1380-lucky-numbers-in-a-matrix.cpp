class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        vector<int> mini,maxi;
        for(int i = 0;i < matrix.size();i++){
            int low = matrix[i][0];
            for(int j = 0;j < matrix[0].size();j++){
                if(matrix[i][j] < low) low = matrix[i][j];
            }
            mini.push_back(low);
        }
        for(int i = 0;i < matrix[0].size();i++){
            int high = matrix[0][i];
            for(int j = 0;j < matrix.size();j++){
                if(matrix[j][i] > high) high = matrix[j][i];
            }
            maxi.push_back(high);
        }
        vector<int> ans;
        sort(mini.begin(),mini.end());
        sort(maxi.begin(),maxi.end());
        int i = mini.size() - 1;
        int j = 0;
        while(i >= 0 && j < maxi.size()){
            if(mini[i] == maxi[j]){
                ans.push_back(mini[i]);
                i--,j++;
            }
            i--,j++;
        }
        return ans;
    }
};