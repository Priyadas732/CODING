class Solution {
public:
    bool isValidBST(TreeNode* root) {
        if(root==NULL)return true;
        queue<tuple<TreeNode*, long long, long long>> q;
        q.push({root, LLONG_MIN, LLONG_MAX});

        while(!q.empty()){
            int n = q.size();
            for(int i=0;i<n;i++){
                auto [node, minVal, maxVal] = q.front();
                q.pop();

                if(node->left != NULL){
                    if(node->left->val > minVal && node->left->val < node->val) {
                        q.push({node->left, minVal, node->val});
                    } else {
                        return false;
                    }
                }
                if(node->right != NULL){
                    if(node->right->val > node->val && node->right->val < maxVal) {
                        q.push({node->right, node->val, maxVal});
                    } else {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};