class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int,int>f1;
      for(int i=0;i<nums.size();i++) f1[nums[i]]=i;

      for(int i=0;i<nums.size();i++){
        int check=target-nums[i];
        if(f1.find(check)!=f1.end()){
            if(f1[check]!=i){
                return {i,f1[check]};
            }
        } 
      }

      return {};
    }
};