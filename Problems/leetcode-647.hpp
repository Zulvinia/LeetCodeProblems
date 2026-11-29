#pragma once
#include <iostream>
#include <vector>
#include <map>

using namespace std;

class Solution
{
public:

    int countSubstrings(string s) {
        int res = 0;
        int sSize = (int)(s.size());

        for(int i = 0; i < sSize; ++i) {
            // odd length:
            int l = i;
            int r = i;
            while(l >= 0 && r < sSize && s[l] == s[r]) {
                ++res;
                --l;
                ++r;
            }

            // even length:
            l = i-1;
            r = i;
            while(l >= 0 && r < sSize && s[l] == s[r]) {
                ++res;
                --l;
                ++r;
            }
        }

        return res;
    }

    void TestCases()
    {
        // test case 1:
        {
            string s = "abc";
            int ans = 3;
            int usrAns = countSubstrings(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            string s = "aaa";
            int ans = 6;
            int usrAns = countSubstrings(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 3:
        {
            string s = "aabaa";
            int ans = 9;
            int usrAns = countSubstrings(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 4:
        {
            string s = "a";
            int ans = 1;
            int usrAns = countSubstrings(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 5:
        {
            string s = "";
            int ans = 0;
            int usrAns = countSubstrings(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 6:
        {
            string s = "abba";
            int ans = 6;
            int usrAns = countSubstrings(s);

            cout << (ans == usrAns ? "Correct!" : "Incorrect!") << endl;
        }
    }
};