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
    void Avg(TreeNode* root, vector<double>& sum, vector<int>& cnt, int depth){
        if(!root) return;
        
        if(depth==sum.size()){
            sum.push_back(0);
            cnt.push_back(0);
        }

        sum[depth]+=root->val;
        cnt[depth]++;

        Avg(root->left,sum,cnt,depth+1);
        Avg(root->right,sum,cnt,depth+1);
    }
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> sum;
        vector<int> cnt;

        Avg(root, sum, cnt, 0);
        for(int  i=0 ; i<sum.size(); i++){
            sum[i]=sum[i]/cnt[i];
        }
        
        return sum;
    }
};