class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) 
    {
        int n = nums.size();

        int i = 0;
        int maxone = INT_MIN;
        int count = 0;

        while(i<n)
        {
            if(nums[i] == 1) count++;
            else
            {
                count = 0;
            }

            maxone = max(maxone, count);
            i++;

        }

        return maxone;
        
    }
};