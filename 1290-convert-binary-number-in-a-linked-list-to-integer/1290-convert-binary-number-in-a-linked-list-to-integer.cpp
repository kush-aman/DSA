/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int getDecimalValue(ListNode* head) {
        vector<int> bits;
        ListNode* cur = head;
        while(cur != nullptr){
            bits.push_back(cur -> val);
            cur = cur -> next;
        }

        int pow2 = 1;
        int ans = 0;
        for(int i = bits.size() - 1;i >= 0;i--){
            ans += bits[i] * pow2;
            pow2 *= 2;
        }
        return ans;
    }
};