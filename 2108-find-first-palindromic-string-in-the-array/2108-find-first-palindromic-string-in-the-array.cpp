class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for(auto it : words){
            string check = it;
            reverse(it.begin(),it.end());
            if(check == it) return it;
        }
        return "";
    }
};