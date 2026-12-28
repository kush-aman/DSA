class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int ind = nums.size() / 2;
        int count = 0;
        for(int i = 0;i < nums.size();i++){
            if(nums[i] == nums[ind]) count++;
        }
        return count == 1 ? true : false;
    }
};