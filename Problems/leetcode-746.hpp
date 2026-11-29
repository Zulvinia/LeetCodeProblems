#pragma once
#include <iostream>
#include <vector>
#include <map>

using namespace std;

class Solution
{
public:

    int minCostClimbingStairs(vector<int>& cost) {
        if(cost.size() == 1) {
            return cost[0];
        }

        if(cost.size() == 2) {
            return (cost[0] < cost[1]) ? cost[0] : cost[1];
        }

        std::vector<int> dp = std::vector<int>(cost.size()+1, 0);
        int i = cost.size()-1;
        dp[i] = cost[i];
        while(i-->0)
            dp[i] = min(cost[i] + dp[i+1], cost[i] + dp[i+2]);

        return std::min(dp[0], dp[1]);
    }

    void TestCases()
    {
        // test case 1:
        {
            std::vector<int> cost = vector<int>({1,2,3});
            int ans = 2;
            int usrAns = minCostClimbingStairs(cost);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            std::vector<int> cost = vector<int>({1,2,1,2,1,1,1});
            int ans = 4;
            int usrAns = minCostClimbingStairs(cost);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 3:
        {
            std::vector<int> cost = vector<int>({1,2,1,2,3,2,1,1});
            int ans = 6;
            int usrAns = minCostClimbingStairs(cost);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }
    }
};