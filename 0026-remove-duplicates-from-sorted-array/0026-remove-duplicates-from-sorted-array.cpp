class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int officer=0;
        for(int i =1; i<nums.size(); i++){
            if(nums[i]!=nums[officer]){
                swap(nums[i],nums[officer+1]);
                officer++;
            }
        }
        return officer+1;
    }
};