class Solution {
public:
    int secondHighest(string s) {
       string nums = "";
       for(int i = 0; i < s.size();i++){
            if(s[i] >= '0' && s[i] <= '9'){
                nums.push_back(s[i]);
            }
       }
       if(nums.empty()) return -1;
       vector<int> number;
       for(auto c : nums){
            number.push_back(c - '0');
       }
       sort(number.begin(),number.end());
       int max = number[0];
       int sMax = -1;
       for(int i = 0; i < number.size();i++){
            if(number[i] > max){
                sMax = max;
                max = number[i];
            }
       }
       return sMax;
    }
};