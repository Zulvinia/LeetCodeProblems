#pragma once
#include <iostream>
#include <queue>
#include <cmath>
#include <stack>
#include "../Utilities/TreeNode.hpp"

using namespace std;
using namespace Utils::TreeNode;

class Solution
{
public:

    // kthSmallest in a BST
    int kthSmallest(TreeNode* root, int k) {
        std::stack<TreeNode*> s = std::stack<TreeNode*>();
        TreeNode* cur = root;

        while(cur != nullptr || !s.empty()) {
            while (cur != nullptr) {
                s.push(cur);
                cur = cur->left;
            }

            cur = s.top();
            s.pop();
            --k;
            if(k == 0)
                return cur->val;
            cur = cur->right;
        }

        return -1;
    }

    void TestCases()
    {
        // test case 1:
        {
            TreeNode* inputRoot = BuildBinaryTree("[2,1,3]");
            int k = 1;
            int ans = 1;
            int usrAns = kthSmallest(inputRoot, k);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;     
        }

        // test case 2:
        {
            TreeNode* inputRoot = BuildBinaryTree("[4,3,5,2,null]");
            int k = 4;
            int ans = 5;
            int usrAns = kthSmallest(inputRoot, k);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;     
        }

        // test case 3:
        {
            TreeNode* inputRoot = BuildBinaryTree("[]");
            int k = 4;
            int ans = -1;
            int usrAns = kthSmallest(inputRoot, k);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;     
        }

        // test case 4:
        {
            TreeNode* inputRoot = BuildBinaryTree("[4,3,5,2,null]");
            int k = 3;
            int ans = 4;
            int usrAns = kthSmallest(inputRoot, k);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;     
        }
    }
};