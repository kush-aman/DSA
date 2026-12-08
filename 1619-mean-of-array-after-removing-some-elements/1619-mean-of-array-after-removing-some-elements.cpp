class Solution {
public:
    double trimMean(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int ind = arr.size() / 20;
        int sum = 0;
        int cnt = 0;
        for(int i = ind; i < arr.size() - ind;i++){
            sum += arr[i];
            cnt++;
        }

        return (double)sum / cnt;
    }
};