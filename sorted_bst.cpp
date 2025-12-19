#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    // Insert into BST
    TreeNode* insert(TreeNode* root, int val) {
        if (root == nullptr)
            return new TreeNode(val);

        if (val < root->val)
            root->left = insert(root->left, val);
        else
            root->right = insert(root->right, val);

        return root;
    }

    // Build BST from sorted array (same as your original logic)
    TreeNode* addNode(int l, int r, vector<int>& nums) {
        if (l > r) return NULL;
        int mid = (l + r) / 2; // fixed from (1 + r)/2
        TreeNode* root = new TreeNode(nums[mid]);
        root->left = addNode(l, mid - 1, nums);
        root->right = addNode(mid + 1, r, nums);
        return root;
    }

    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return addNode(0, nums.size() - 1, nums);
    }
};

// Inorder traversal to verify
void inorder(TreeNode* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {
    Solution s;
    vector<int> nums = {1, 2, 3, 4, 5};
    TreeNode* root = s.sortedArrayToBST(nums);

    cout << "Before insertion: ";
    inorder(root);
    cout << endl;

    root = s.insert(root, 6); // Insert new value

    cout << "After insertion: ";
    inorder(root);
    cout << endl;

    return 0;
}
