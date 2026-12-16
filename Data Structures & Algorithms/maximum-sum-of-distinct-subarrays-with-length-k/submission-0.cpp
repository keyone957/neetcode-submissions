class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long answer=0;
        int sSize=nums.size();
        int left=0;
        int right=k;
        long long curSum=0;
        unordered_map<int,int> cnt;

        for(int i=left;i<right;i++)
        {
            curSum+=nums[i];
            cnt[nums[i]]++;
        }     
        if(cnt.size()==k)
        {
            answer=max(curSum,answer);
        }

        while(right<sSize)
        {
            curSum-=nums[left];
            cnt[nums[left]]--;
            if(cnt[nums[left]]==0)
            {
                cnt.erase(nums[left]);
            }
            left++;
            curSum+=nums[right];
            cnt[nums[right]]++;
            right++;
            if(cnt.size()==k)
            {
                answer=max(answer,curSum);
            }
        }
        return answer;
    }
};
