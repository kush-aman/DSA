class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double average = 0;
        int sum = 0;
        int left = 0;
        int right = 0;
        while(right < k){
            sum += nums[right++];
        }
        average = (double)sum / k;
        while(right < nums.size()){
            sum -= nums[left++];
            sum += nums[right++];
            double cur_average = (double)sum / k;
            if(cur_average > average) average = cur_average;
        }
        return average;
    }
};