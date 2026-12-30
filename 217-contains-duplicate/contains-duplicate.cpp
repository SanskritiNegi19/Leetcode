class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
    unordered_map<int,int>f1;

    for(int i=0;i<nums.size();i++) f1[nums[i]]++;

    for(auto i:f1){
        int val=i.second;

        if(val!=1) return true;
    }
     return false;
    }
};