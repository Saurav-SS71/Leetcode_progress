class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> M;
        for(int i=0; i<nums.size(); i++) M[nums[i]]=i;
        for(int i=0; i<operations.size(); i++){
            nums[M[operations[i][0]]]=operations[i][1];
            M[operations[i][1]]=M[operations[i][0]];
        }
        return nums;
    }
};