class Solution {
public:
    unordered_map<int, int> mp;
    int postIndex;

    TreeNode* solve(vector<int>& postorder, int left, int right) {
        if (left > right)
            return nullptr;

        int val = postorder[postIndex--];
        TreeNode* root = new TreeNode(val);

        int mid = mp[val];

        root->right = solve(postorder, mid + 1, right);
        root->left = solve(postorder, left, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        mp.clear();
        postIndex = postorder.size() - 1;

        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return solve(postorder, 0, inorder.size() - 1);
    }
};