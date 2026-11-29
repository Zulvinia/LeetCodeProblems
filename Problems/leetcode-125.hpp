#pragma once
#include <iostream>
#include <vector>
#include <map>
#include "../Utilities/String.hpp"

using namespace std;
using namespace Utils::String;

class Solution
{
public:

    bool isPalindrome(string s) {
        s = toLower(s);
        s = stripNonAlphanumericChars(s);

        int i = 0;
        int j = s.size()-1;

        if(s.size() == 0 || s.size() == 1)
            return true;

        while(i < j) {
            if(s[i] != s[j])
                return false;
            ++i;
            --j;
        }

        return true;
    }

    void TestCases()
    {
        // test case 1:
        {
            string s = "A man, a plan, a canal: Panama";
            bool ans = true;
            bool usrAns = isPalindrome(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            string s = "race a car";
            bool ans = false;
            bool usrAns = isPalindrome(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 3:
        {
            string s = "aa";
            bool ans = true;
            bool usrAns = isPalindrome(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }
    }
};