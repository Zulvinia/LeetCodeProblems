#pragma once
#include <vector>

namespace Utils
{
    namespace Vector
    {
        bool isSameVector1D(std::vector<int> a, std::vector<int> b)
        {
            if(a.size() != b.size())
                return false;

            for(int i = 0; i < static_cast<int>(a.size()); ++i)
            {
                if(a[i] != b[i])
                    return false;
            }

            return true;
        }

        bool isSameVector2D(std::vector<std::vector<int>> a, std::vector<std::vector<int>> b)
        {
            if(a.size() != b.size())
                return false;

            for(int i = 0; i < static_cast<int>(a.size()); ++i)
            {
                if(!isSameVector1D(a[i], b[i]))
                    return false;
            }

            return true;
        }
    };
};