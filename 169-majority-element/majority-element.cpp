class Solution {
public:
    int majorityElement(vector<int>& nums) {
       unordered_map<int,int>f1;
       for(int i=0;i<nums.size();i++) f1[nums[i]]++;
       int n=nums.size();
       int max_value=INT_MIN;
       int max_element=0;
       for(auto i:f1){
        int key=i.first;
        int val=i.second;

        if(val>n/2 && val>max_value){
            max_element=key;
            max_value=val;
        }

        
       }
      return max_element;
    }
};