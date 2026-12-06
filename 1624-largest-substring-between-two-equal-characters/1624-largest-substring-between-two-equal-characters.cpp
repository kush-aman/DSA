class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        map<char,int> mpp;
        int maxlen = -1;
        for(int i = 0;i < s.size();i++){
            if(mpp.find(s[i]) != mpp.end()){
                maxlen = max(maxlen,i - mpp[s[i]] - 1);
            }
            if(mpp.find(s[i]) == mpp.end()) mpp[s[i]] = i;
        }
        return maxlen;
    }
};