class Solution {
    void recur(int index, vector<vector<int>>& ans, vector<int>& temp, vector<int>& nums){
        if(index>= nums.size()){
            ans.push_back(temp);
            return;
        }

        temp.push_back(nums[index]);
        recur(index+1, ans, temp, nums);
        temp.pop_back();
        recur(index+1, ans, temp, nums);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        recur(0, ans, temp, nums);
        return ans;
    }
};
