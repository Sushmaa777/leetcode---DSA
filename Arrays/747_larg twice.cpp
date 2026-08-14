class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int largest=nums[0];
        int largestIndex=0;
        for(int i=1 ;i<nums.size();i++){
            if(nums[i]>largest){
                largest=nums[i];
                largestIndex=i;
            }
        }      
        for (int i=0; i< nums.size();i++){
            if (i != largestIndex && largest <2 * nums[i]){
                return -1;
            }
        }
        return largestIndex;
    }
};
