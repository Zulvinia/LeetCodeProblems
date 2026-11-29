#pragma once
#include <iostream>
#include <vector>
#include <map>

using namespace std;

class Solution
{
public:

    int rob(vector<int>& nums) {
        vector<int> dp = vector<int>(nums.size()+2, 0);
        dp[dp.size()-3] = nums[nums.size()-1];

        int i = dp.size()-3;
        while(i-->0) {
            dp[i] = std::max(nums[i] + dp[i+2], nums[i] + dp[i+3]);
        }

        return std::max(dp[0], dp[1]);
    }

    void TestCases()
    {

        // test case 1:
        {
            std::vector<int> nums({1,1,3,3});
            int ans = 4;
            int usrAns = rob(nums);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            std::vector<int> nums({2,9,8,3,6});
            int ans = 16;
            int usrAns = rob(nums);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;
        }
    }
};