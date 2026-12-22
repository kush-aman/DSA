class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mpp;
        for(int i = 0;i < s.size();i++){
            mpp[s[i]]++;
        }
        vector<int> count;
        for(auto it : mpp){
            count.push_back(it.second);
        }
        sort(count.begin(),count.end());
        int distinct = count.size();
        int d = distinct - k;
        int sum = 0;
        if(d <= 0) return 0;
        else{
            for(int i = 0;i < d;i++){
                sum += count[i];
            }
        }
        return sum;
    }
};