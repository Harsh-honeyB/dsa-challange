class Solution {
public:
    bool check(vector<int>& nums) 
    {
        int n = nums.size();

        vector<int>v(nums);
        sort(v.begin(), v.end());

        int idx = -1;

        for(int i = 0; i<n-1; i++)
        {
            if(nums[i] > nums[i+1])
            {
                idx = i;
                break;
            }

        }

        reverse(nums.begin(), nums.begin()+idx+1);
        reverse(nums.begin()+idx+1, nums.end());
        reverse(nums.begin(), nums.end());

        if(nums == v) return true;
        else return false;


        
    }
};