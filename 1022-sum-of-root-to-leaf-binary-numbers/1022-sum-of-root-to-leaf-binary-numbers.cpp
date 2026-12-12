/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void helper(TreeNode* root,vector<vector<int>>& bits,vector<int> temp){
        if(!root) return;
        temp.push_back(root -> val);
        if(!root -> left && !root -> right) bits.push_back(temp);
        helper(root -> left,bits,temp);
        helper(root -> right,bits,temp);
        
    }
    int sumRootToLeaf(TreeNode* root) {
        vector<vector<int>> bits;
        vector<int> temp;
        helper(root,bits,temp);
        int ans = 0;
        for(int i = 0;i < bits.size();i++){
            int temp = 0;
            int pow2 = 1;
            for(int j = bits[i].size() - 1;j >= 0;j--){
                temp += bits[i][j] * pow2;
                pow2 *= 2;
            }
            ans += temp;
        }

        return ans;
    }
};