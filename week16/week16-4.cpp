// week16-4.cpp (隱藏付費的)學習計畫 Binary Tree 第4題
// LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) return nullptr; // 沒有東西，就不用交換，直接回傳
        TreeNode *left = invertTree(root->left);   // 遞迴翻轉左子樹，裝進左瓶子
        TreeNode *right = invertTree(root->right); // 遞迴翻轉右子樹，裝進右瓶子
        root->left = right;  // 把翻轉好的右邊，裝回左邊
        root->right = left;  // 把翻轉好的左邊，裝回右邊
        return root;
    }
};