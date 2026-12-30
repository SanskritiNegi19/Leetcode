class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans(k);
        unordered_map<int,int>f;
        
        for(int i=0;i<nums.size();i++) f[nums[i]]++;
        while(k--){
        
        int max_value=INT_MIN;
        int max_key=0;
        for(auto i:f){
            int key=i.first;
            int val=i.second;
            if(val>max_value){
                max_value=val;
                max_key=key;
            }
        }
        ans[k]=max_key;
        f[max_key]=0;

        }

        return ans;
    }
};