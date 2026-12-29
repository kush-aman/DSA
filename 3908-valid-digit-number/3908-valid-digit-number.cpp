class Solution {
public:
    bool validDigit(int n, int x) {
        int f = 0;
        while(n >= 10){
           int remainder = n % 10;
           if(remainder == x) f++; 
           n /= 10;
        }
        if(n < 10 && n == x) return false;
        
        return f > 0 ? true : false;
    }
};