class Solution {
public:
    bool threeFibonacciSum(int n) {
        int a = 0;
        int b = 1;
       for(int i = 0;i < n/2;i++){
        long long next = a + b;
        if(a + b + next == n) return true;
        if(a + b + next > n) return false;
        a = b;
        b = next;
       } 
       return false;
    }
};