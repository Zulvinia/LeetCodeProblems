#pragma once
#include <iostream>
#include <vector>
#include <map>
#include <stack>
#include "../Utilities/TreeNode.hpp"

using namespace std;
using namespace Utils::TreeNode;

class Solution
{
public:

    bool isSameTree(TreeNode* s, TreeNode* t)
    {
        if(!s && !t)
            return true;

        if(s && t && (s->val == t->val))
            return (isSameTree(s->left, t->left) && isSameTree(s->right, t->right));

        return false;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!subRoot)
            return true;
        if(!root)
            return false;

        if(isSameTree(root, subRoot))
            return true;

        return (isSubtree(root->left, subRoot) or isSubtree(root->right, subRoot));
    }

    void TestCases()
    {
        // test case 1:
        {
            TreeNode* root = BuildBinaryTree("[1,2,3,4,5]");
            TreeNode* subRoot = BuildBinaryTree("[2,4,5]");

            bool ans = true;
            bool usrAns = isSubtree(root, subRoot);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }

        // test case 2:
        {
            TreeNode* root = BuildBinaryTree("[1,2,3,4,5,null,null,6]");
            TreeNode* subRoot = BuildBinaryTree("[2,4,5]");

            bool ans = false;
            bool usrAns = isSubtree(root, subRoot);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }

        // test case 3:
        {
            TreeNode* root = BuildBinaryTree("[]");
            TreeNode* subRoot = BuildBinaryTree("[2,4,5]");

            bool ans = false;
            bool usrAns = isSubtree(root, subRoot);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }
        // test case 4:
        {
            TreeNode* root = BuildBinaryTree("[2,4,5]");
            TreeNode* subRoot = BuildBinaryTree("[]");

            bool ans = true;
            bool usrAns = isSubtree(root, subRoot);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }
    }
};