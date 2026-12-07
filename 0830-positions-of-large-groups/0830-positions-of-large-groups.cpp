class Solution {
public:
    vector<vector<int>> largeGroupPositions(string s) {
        int left = 0;
        int right = 0;
        int el = s[0];
        vector<vector<int>> ans;
        while(right <= s.size()){
            if(s[right] == el){
                right++;
            }
            else{
                if(right - left >= 3) ans.push_back({left ,right - 1});
                el = s[right];
                left = right;
            }
        }

        return ans;
    }
};