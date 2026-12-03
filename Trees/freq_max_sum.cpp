
class Solution {
public:
    unordered_map<int, int> mp;
    int maxi = 0;

    // Calculate subtree sum
    int solve(TreeNode* root) {

        if (root == nullptr) {
            return 0;
        }

        // Calculate left and right subtree sums
        int left = solve(root->left);
        int right = solve(root->right);

        // Calculate current subtree sum
        int sum = root->val + left + right;

        // Count frequency
        mp[sum]++;

        // Update maximum frequency
        maxi = max(maxi, mp[sum]);

        return sum;
    }

    vector<int> findFrequentTreeSum(TreeNode* root) {

        solve(root);

        vector<int> ans;

        // Find all sums with maximum frequency
        for (auto it : mp) {
            if (it.second == maxi) {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};
