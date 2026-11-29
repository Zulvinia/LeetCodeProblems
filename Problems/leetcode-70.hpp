#pragma once
#include <iostream>
#include <vector>
#include <map>

using namespace std;

class Solution
{
public:


    int climbStairs(int n) {
        int one = 1;
        int two = 1;

        for (int i = 0; i < n - 1; i++) {
            int temp = one;
            one = one + two;
            two = temp;
        }

        return one;
    }

    void TestCases()
    {
        // test case 1:
        {
            int n = 2;
            int ans = 2;
            int usrAns = climbStairs(n);

            std::cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            int n = 3;
            int ans = 3;
            int usrAns = climbStairs(n);

            std::cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 3:
        {
            int n = 4;
            int ans = 5;
            int usrAns = climbStairs(n);

            std::cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 4:
        {
            int n = 5;
            int ans = 8;
            int usrAns = climbStairs(n);

            std::cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }
    }
};