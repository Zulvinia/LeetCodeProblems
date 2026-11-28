#pragma once
#include <iostream>
#include <vector>
#include <map>
#include "../Utilities/TreeNode.hpp"

using namespace std;
using namespace Utils::TreeNode;

class Solution
{
public:

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root)
            return nullptr;

        // search left subtree:
        if(root->val > p->val && root->val > q->val) 
            return lowestCommonAncestor(root->left, p, q);

        // search right subtree:
        if(root->val < p->val && root->val < q->val) 
            return lowestCommonAncestor(root->right, p, q);

        return root;
    }

    void TestCases()
    {
        // test case 1:
        {
            TreeNode* root = BuildBinaryTree("[5,3,8,1,4,7,9,null,2]");
            TreeNode* p = root->left;
            TreeNode* q = root->right;

            TreeNode* ans = root;
            TreeNode* usrAns = lowestCommonAncestor(root, p, q);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }

        // test case 2:
        {
            TreeNode* root = BuildBinaryTree("[5,3,8,1,4,7,9,null,2]");
            TreeNode* p = root->left;
            TreeNode* q = root->left->right;

            TreeNode* ans = root->left;
            TreeNode* usrAns = lowestCommonAncestor(root, p, q);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }

        // test case 3:
        {
            TreeNode* root = BuildBinaryTree("[2,1,3]");
            TreeNode* p = root->right;
            TreeNode* q = root->left;

            TreeNode* ans = root;
            TreeNode* usrAns = lowestCommonAncestor(root, p, q);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }

        // test case 4:
        {
            TreeNode* root = BuildBinaryTree("[1,null,2,null,3]");
            TreeNode* p = root->right;
            TreeNode* q = root->right->right;

            TreeNode* ans = root->right;
            TreeNode* usrAns = lowestCommonAncestor(root, p, q);

            std::cout << (usrAns == ans ? "Correct!" : "Incorrect!") << endl;            
        }
    }
};