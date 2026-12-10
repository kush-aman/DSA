class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> mpp;
        for(int i = 0;i < nums.size();i++){
            mpp[nums[i]] = i;
        }

        for(int i = 0;i < operations.size();i++){
            int tofind = operations[i][0];
            int toreplace = operations[i][1];
            if(mpp.find(tofind) != mpp.end()){
                nums[mpp[tofind]] = toreplace;
                mpp[toreplace] = mpp[tofind];
            }
        }
        return nums;
    }
};