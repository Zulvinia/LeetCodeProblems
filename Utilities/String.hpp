#pragma once

#include <string>
#include <cctype>
#include <algorithm>

namespace Utils
{
    namespace String
    {
        std::string stripNonAlphanumericChars(const std::string &s) {
            std::string res = s;
            res.erase(
                std::remove_if(res.begin(), res.end(), [](unsigned char c) {
                    return !std::isalnum(c);
                }), 
                res.end()
            );
            return res;
        }

        std::string toLower(const std::string &s) {
            std::string res = s;
            std::transform(res.begin(), res.end(),res.begin(), [](unsigned char c) {return std::tolower(c);});
            return res;
        }
    }
}