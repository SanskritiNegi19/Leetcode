class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
       int i=0,j=1,unique=1;

       while(j<nums.size()){
        if(nums[j-1]==nums[j]){
            j++;
        }

        else{
            nums[i+1]=nums[j];
            unique++;
            i++;
            j++;
        }
       }
       return unique;
    }
};