class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int si=-1;
        int j=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                si=i;
                j=i+1;
                break;
            }
        }
        if(si==-1) return ;
        while(j<nums.size()){
            if(nums[si]==0 && nums[j]!=0){
                swap(nums[si],nums[j]);
                si++;
                j++;
            }

            else{
                j++;
            }
        }
    }
};