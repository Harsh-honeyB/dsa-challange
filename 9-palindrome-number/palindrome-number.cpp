class Solution {
public:
    bool isPalindrome(int n) 
    {
        int temp = n;
    long long count = 0;
    while (temp > 0)
    {
        int digit = temp % 10;
        count = count * 10 + digit;
        temp = temp / 10;
    }

    if(n == count)
    {
        return 1;
    }
    else
    {
        return 0;
    }

        
    }
};