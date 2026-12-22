class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int answer=0;
        int nSize=nums.size();
        int left=0;
        int right=1;
        while(left<right&&right<nSize)
        {
            if(nums[left]==nums[right])
            {
                nums[right]=nums[left];
                answer++;
                right++;
            }
            else
            {
                left++;
                nums[left]=nums[right];   
                right++;
            }
        }
        int result=nSize-answer;
        return result;
    }
};