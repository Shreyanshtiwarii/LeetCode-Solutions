class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();
        int left=n;
        int right=0;
        int maxi = INT_MIN;
        int mini = INT_MAX;
        //right boundary
            for(int i = 0 ; i < n ; i++){
            maxi=max(maxi,nums[i]);
                if(nums[i]<maxi){
                    right=i;
                }
            }
        // left boundary
            for(int i = n-1 ; i >= 0 ; i--){
                mini=min(mini,nums[i]);
                if(nums[i]>mini)
                left=i;
            }
            if(right==0)return 0;

      return right-left+1;
    }
};