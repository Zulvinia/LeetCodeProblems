#pragma once
#include <iostream>
#include <vector>
#include <map>
#include <limits>

using namespace std;

class Solution
{
public:

    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0)
            return 0;

        vector<int> eval;
        std::vector<int> dp = std::vector<int>(amount+1, std::numeric_limits<int>::max());
        int sSize = static_cast<int>(coins.size());
        int steps = 1;

        for(int i = 0; i < sSize; ++i)  {
            if(coins[i]  <= amount) {
                dp[coins[i]] = steps;
                eval.push_back(coins[i]);
            }
        }

        if(dp[amount] != std::numeric_limits<int>::max()) {
            return dp[amount];
        }

        ++steps;

        std::vector<int> nextEvals = std::vector<int>();
        while(!eval.empty()) {
            auto nextEval = eval.back();
            eval.pop_back();

            if(nextEval == amount) {
                dp[amount] = min(steps, dp[amount]);
            }

            for(int i = 0; i < sSize; ++i) {
                if(coins[i] <= amount - nextEval) {
                    if(dp[coins[i]+nextEval] == std::numeric_limits<int>::max()) {
                        dp[coins[i]+nextEval] = steps;
                        nextEvals.push_back(nextEval+coins[i]);
                    }
                }
            }

            if(eval.empty()) {
                eval = nextEvals;
                nextEvals.clear();
                ++steps;
            }
        }

        return dp[amount] == std::numeric_limits<int>::max() ? -1 : dp[amount];
    }

    void TestCases()
    {
        // test case 1:
        {
            vector<int> coins({1,5,10});
            int amount = 12;
            int ans = 3;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            vector<int> coins({2});
            int amount = 3;
            int ans = -1;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 3:
        {
            vector<int> coins({1,2});
            int amount = 3;
            int ans = 2;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 4:
        {
            vector<int> coins({1,2});
            int amount = 2;
            int ans = 1;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 5:
        {
            vector<int> coins({2});
            int amount = 1;
            int ans = -1;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 6:
        {
            vector<int> coins({186,419,83,408});
            int amount = 6249;
            int ans = 20;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 7:
        {
            vector<int> coins({2147483647});
            int amount = 2;
            int ans = -1;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 8:
        {
            vector<int> coins({1, std::numeric_limits<int>::max()});
            int amount = 2;
            int ans = 2;
            int usrAns = coinChange(coins, amount);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }
    }
};