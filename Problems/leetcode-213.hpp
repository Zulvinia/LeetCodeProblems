#pragma once
#include <iostream>
#include <vector>
#include <map>

using namespace std;

class Solution
{
public:

    int robOg(vector<int>& nums) {
        if(nums.size() == 1)
            return nums[0];
        if(nums.size() == 2)
            return std::max(nums[0], nums[1]);
            
        std::vector<int> dp = std::vector<int>(nums.size()+2, 0);
        dp[dp.size()-3] = nums[nums.size()-1];
        dp[dp.size()-4] = nums[nums.size()-2];

        int i = static_cast<int>(dp.size()-4);
        while(i-->0) {
            dp[i] = std::max(nums[i] + dp[i+2], nums[i] + dp[i+3]);
        }
        
        return std::max(dp[0], dp[1]);
    }

    int rob(vector<int>& nums) {
        if(nums.size() == 1) {
            return nums[0];
        }

        std::vector<int> nums1 = std::vector<int>(nums.begin(),nums.end()-1);
        std::vector<int> nums2 = std::vector<int>(nums.begin()+1,nums.end());

        return std::max(robOg(nums1), robOg(nums2));
    }

    void TestCases()
    {

        // test case 1:
        {
            std::vector<int> nums({3,4,3});
            int ans = 4;
            int usrAns = rob(nums);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            std::vector<int> nums({2,9,8,3,6});
            int ans = 15;
            int usrAns = rob(nums);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 3:
        {
            std::vector<int> nums({2,9,8,3,6,1,3,2,7,9,10});
            int ans = 35;
            int usrAns = rob(nums);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 4:
        {
            std::vector<int> nums({1,2,3});
            int ans = 3;
            int usrAns = rob(nums);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 5:
        {
            std::vector<int> nums({1,2});
            int ans = 2;
            int usrAns = rob(nums);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;
        }
    }
};