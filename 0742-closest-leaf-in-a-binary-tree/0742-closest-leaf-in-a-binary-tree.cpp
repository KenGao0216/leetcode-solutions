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
    int findClosestLeaf(TreeNode* root, int k) {
        vector<vector<int>>g(1001);
        vector<int>dis(1001, INT_MAX);
        vector<bool>isLeaf(1001,false);
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            auto cur = q.front();
            q.pop();
            if(cur->left == nullptr && cur->right == nullptr) {
                isLeaf[cur->val] = true;
                continue;
            }
            if(cur->left != nullptr) {
                g[cur->val].push_back(cur->left->val);
                g[cur->left->val].push_back(cur->val);
                q.push(cur->left);
            }
            if(cur->right != nullptr) {
                g[cur->val].push_back(cur->right->val);
                g[cur->right->val].push_back(cur->val);
                q.push(cur->right);
            }
        }
        if(isLeaf[k]) return k;
        queue<int>q2;
        q2.push(k);
        dis[k] = 0;
        int ans = INT_MAX, res;
        while(!q2.empty()){
            auto cur = q2.front();
            q2.pop();
            for(auto n: g[cur]){
                if(dis[cur] + 1 < dis[n]){
                    dis[n] = dis[cur]+1;
                    if(dis[n]  < ans && isLeaf[n]) {ans = dis[n]; res = n;}
                    q2.push(n);
                }
            }
        }
        return res;

    }
};