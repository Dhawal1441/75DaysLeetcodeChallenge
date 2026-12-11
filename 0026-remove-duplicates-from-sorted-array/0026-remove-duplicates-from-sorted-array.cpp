class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 1;
        int d = nums[0];
        int j = 0;
        for(int i = 0;i<nums.size(); i++){
            if(d != nums[i]){
                k++;
                j++;
                nums[j] = nums[i];
                d = nums[i];
            }
        }
        return k;
    }
};