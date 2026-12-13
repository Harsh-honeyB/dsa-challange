class Solution {
  public:
    vector<int> leaders(vector<int>& nums) {
        // code here
        int n = nums.size();
        
        stack<int>st;
        st.push(nums[n-1]);
        
        vector<int>res;
        
        for(int i = n-2; i>=0; i--)
        {
            if(nums[i] >= st.top())
            {
                st.push(nums[i]);
            }
            
        }
        
        while(st.size() > 0)
        {
            res.push_back(st.top());
            st.pop();
        }
        
        return res;
    }
};