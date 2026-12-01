#pragma once
#include <iostream>
#include <vector>
#include <map>
#include "../Utilities/Vector.hpp"

using namespace std;
using namespace Utils::Vector;

class Solution
{
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        if(static_cast<int>(numbers.size()) == 0)
            return vector<int>();

        int i = 0;
        int j = static_cast<int>(numbers.size() - 1);

        while(i < j) {
            int curS = numbers[i] + numbers[j];

            if(curS < target) {
                ++i;
            }
            else if (curS > target) {
                --j;
            }
            else {
                return vector<int>({i+1, j+1});
            }
        }

        return vector<int>();
    }


    void TestCases()
    {
        vector<pair<vector<int>, int>> tests({
            {make_pair(vector<int>({1,2,3,4}), 3)},
            {make_pair(vector<int>({1,2,3}), 5)},
            {make_pair(vector<int>({2,3,4,6}), 7)},
            {make_pair(vector<int>({2,3,4,6}), 10)},
            {make_pair(vector<int>({2,3,4,6}), 1)},
            {make_pair(vector<int>({-2,2,3,4,5,6,7}), 0)},
            {make_pair(vector<int>({-10,-5,0,3,7}), -2)}
        });

        vector<vector<int>> answers({
            {1,2},
            {2,3},
            {2,3},
            {3,4},
            {},
            {1,2},
            {2,4}
        });

        for(int i = 0; i < static_cast<int>(tests.size()); ++i) {
            std::vector<int> usrAns = twoSum(tests[i].first, tests[i].second);
            cout << "Test " << i << ": " << 
                (Utils::Vector::isSameVector1D(answers[i], usrAns) ? "Correct!" : "Incorrect!") << endl;
        }
    }
};