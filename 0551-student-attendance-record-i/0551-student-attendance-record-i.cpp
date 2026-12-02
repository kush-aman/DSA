class Solution {
public:
    bool checkRecord(string s) {
        int absentCount = 0;
        int lateCount = 0;
        for(int i = 0;i < s.size();i++){
            if(absentCount == 2) return false;
            if(s[i] == 'A') absentCount++;
            if(s[i] == 'L') lateCount++;
            else lateCount = 0;
            if(absentCount >= 2 || lateCount > 2) return false;
        }
        return true;
    }
};