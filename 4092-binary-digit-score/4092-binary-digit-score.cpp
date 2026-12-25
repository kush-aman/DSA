class Solution {
public:
    int calculateScore(int a, int b) {
        int count1 = 0;
        int count2 = 0;
        while(a != 0){
            int remainder = a % 2;
            if(remainder == 1) count1++;
            a /= 2;
        }
        while(b != 0){
            int remainder = b % 2;
            if(remainder == 1) count2++;
            b /= 2;
        }
        if(count1 >= count2) return count1 * count2;
        return count2 / count1;
    }
};