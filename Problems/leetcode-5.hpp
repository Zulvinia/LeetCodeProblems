#pragma once
#include <iostream>
#include <vector>
#include <map>

using namespace std;

class Solution
{
public:

    string longestPalindrome(string s) {
        int resIdx = 0; // index i Longest
        int resLen = 0;// index j Longest

        int sSize = static_cast<int>(s.size());

        for(int i = 0; i < sSize; ++i) {
            int l = i, r = i;
            while(l >= 0 && r < sSize && s[l] == s[r]) {
                if(r - l + 1 > resLen) {
                    resIdx = l;
                    resLen = r-l+1;
                }
                --l;
                ++r;
            }
            l = i;
            r = i + 1;
            while(l >= 0 && r < sSize && s[l] == s[r]) {
                if(r-l+1 > resLen) {
                    resIdx = l;
                    resLen = r-l+1;
                }
                --l;
                ++r;
            }
        }

        return s.substr(resIdx, resLen);
    }

    void TestCases()
    {
        // test case 1:
        {
            string s = "ababd";
            string ans = "aba";
            string usrAns = longestPalindrome(s);

            cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 2:
        {
            string s = "abbc";
            string ans = "bb";
            string usrAns = longestPalindrome(s);

            cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 3:
        {
            string s = "";
            string ans = "";
            string usrAns = longestPalindrome(s);

            cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 4:
        {
            string s = "a";
            string ans = "a";
            string usrAns = longestPalindrome(s);

            cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 5:
        {
            string s = "asdqqweracecarqfasd";
            string ans = "racecar";
            string usrAns = longestPalindrome(s);

            cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }

        // test case 6:
        {
            string s = "eeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeefgeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee";
            string ans = "eeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee";
            string usrAns = longestPalindrome(s);

            cout << (ans==usrAns ? "Correct!" : "Incorrect!") << endl;
        }
    }
};