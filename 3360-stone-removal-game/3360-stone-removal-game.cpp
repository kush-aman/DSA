class Solution {
public:
    bool canAliceWin(int n) {
        int ini = 10;
        bool alice = false;
        while(n >= ini){
            n -= ini;
            ini--;
            alice = !alice;
        }
        return alice;
    }
};