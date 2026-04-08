class Solution {
public:
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size(); 
        int q = queries.size(); 
        for(int r = 0; r < q; r++){
            for(int c = queries[r][0]; c <= queries[r][1]; c+=queries[r][2]) {
                nums[c] = ((nums[c] % INT_MAX) * (queries[r][3] % INT_MAX)) % INT_MAX; 
                nums[c] %= INT_MAX; 
            }
        }

        int res = 0;
        for(int i = 0; i < nums.size(); i++){
            res ^= nums[i];
        }

        return res;
    }
};