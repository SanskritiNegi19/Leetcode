class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size=nums.size();
        vector<int>ans(2*size);

        for(int i=0;i<ans.size();i++){
            ans[i]=nums[i % nums.size()];
        }

        return ans;
        
    }
};