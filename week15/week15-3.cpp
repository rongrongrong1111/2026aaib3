class Solution {
public:
    // 可用「函式呼叫函式」來解題，每次只處理1個node
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 連我自己都沒有 0 層
        // 左邊沒有、右邊沒有，只有我自己（葉子node） return 1
        if (root->left == nullptr && root->right == nullptr) return 1;
        int left = maxDepth(root->left),right = maxDepth(root->right);
        // 左右都「函式呼叫函式」，找最大的層數，再加 我自己 1 層
        return max(left, right) + 1;
    }
};

// 把整段的程式碼(自帶結構的)註解起來，ctrl-x 剪下，ctrl-v 貼到...

//**
// * Definition for a binary tree node.
 //* struct TreeNode {
// *     int val;
// *     TreeNode *left;
// *     TreeNode *right;
