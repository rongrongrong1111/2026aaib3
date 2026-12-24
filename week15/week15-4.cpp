class Solution {
public:
    // 一樣用「函式呼叫函式」來寫，但有一些些不同
    int helper(TreeNode* root) {
        if (root == nullptr) return 0;

        // 沒有左邊小腳、沒有右邊小腳，只有自己孤單1個人
        if (root->left == nullptr && root->right == nullptr) return 1;

        // 左邊沒有小腳，但右邊有哦！只看右邊
        if (root->left == nullptr) return helper(root->right) + 1;

        // 右邊沒有小腳，但左邊有哦！只看左邊
        if (root->right == nullptr) return helper(root->left) + 1;

        // 最後，兩邊都有小腳，兩邊都要看，我最短的那一條
        int left = helper(root->left);
        int right = helper(root->right);

        return min(left, right) + 1;
    }

    int minDepth(TreeNode* root) {
        return helper(root);
    }
};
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
