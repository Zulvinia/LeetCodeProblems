#pragma once
#include <iostream>
#include <vector>
#include <queue>
#include <map>
#include "../Utilities/TreeNode.hpp"
#include "../Utilities/Vectors.hpp"

using namespace std;
using namespace Utils::TreeNode;
using namespace Utils::Vector;

class Solution
{
public:
    vector<vector<int>> res;

    void dfs(TreeNode* node, int depth) {
        if (!node)
            return;
        
        if(static_cast<int>(res.size()) == depth)
            res.push_back(std::vector<int>());
        
        res[depth].push_back(node->val);
        dfs(node->left, depth+1);
        dfs(node->right, depth+1);
    }

    vector<vector<int>> levelOrder(TreeNode* root) {
        dfs(root, 0);
        return res;
    }

    void TestCases()
    {
        // test case 1:
        {
            TreeNode* inputRoot = BuildBinaryTree("[1,2,3,4,5,6,7]");
            vector<vector<int>> ans = vector<vector<int>>({{1}, {2,3}, {4,5,6,7}});
            vector<vector<int>> usrAns = levelOrder(inputRoot);

            std::cout << (isSameVector2D(ans, usrAns) ? "Correct!" : "Incorrect!") << endl;
            res.clear();
        }

        // test case 2:
        {
            TreeNode* inputRoot = BuildBinaryTree("[1]");
            vector<vector<int>> ans = vector<vector<int>>({{1}});
            vector<vector<int>> usrAns = levelOrder(inputRoot);

            std::cout << (isSameVector2D(ans, usrAns) ? "Correct!" : "Incorrect!") << endl;
            res.clear();            
        }

        // test case 3:
        {
            TreeNode* inputRoot = BuildBinaryTree("[]");
            vector<vector<int>> ans = vector<vector<int>>({});
            vector<vector<int>> usrAns = levelOrder(inputRoot);

            std::cout << (isSameVector2D(ans, usrAns) ? "Correct!" : "Incorrect!") << endl;
            res.clear();
        }
    }
};