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
private:
    TreeNode* prev = nullptr;
    int currentCount = 0;
    int maxCount = 0;
    vector<int> modes;

    void inorder(TreeNode* root) {
        if (!root) return;

        inorder(root->left);

        // Count consecutive duplicates
        if (prev != nullptr && prev->val == root->val) {
            currentCount++;
        } else {
            currentCount = 1;
        }

        // Update mode list based on frequency
        if (currentCount > maxCount) {
            maxCount = currentCount;
            modes = {root->val};
        } else if (currentCount == maxCount) {
            modes.push_back(root->val);
        }

        prev = root;

        inorder(root->right);
    }

public:
    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return modes;
    }
};
