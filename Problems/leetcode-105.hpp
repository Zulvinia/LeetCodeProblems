#pragma once
#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include "../Utilities/TreeNode.hpp"

using namespace std;
using namespace Utils::TreeNode;

class Solution
{
public:

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty() || inorder.empty()) {
            return nullptr;
        }

        int preOrderRootInd = 0;
        auto mid = find(inorder.begin(), inorder.end(), preorder[0]) - inorder.begin();
        
        TreeNode* root = new TreeNode(preorder[preOrderRootInd]);

        std::vector<int> nextLeftPreorder(preorder.begin()+1, preorder.begin()+mid+1);
        std::vector<int> nextRightPreorder(preorder.begin()+mid+1, preorder.end());
        std::vector<int> nextLeftInorder(inorder.begin(), inorder.begin()+mid);
        std::vector<int> nextRightInorder(inorder.begin()+mid+1, inorder.end());
        root->left = buildTree(nextLeftPreorder, nextLeftInorder);
        root->right = buildTree(nextRightPreorder, nextRightInorder);

        return root;
    }

    void TestCases()
    {

        // test case 0:
        {
            vector<int> preorder = std::vector<int>({3,9,20,15,7});
            vector<int> inorder = std::vector<int>({9,3,15,20,7});
            TreeNode* ans = BuildBinaryTree("[3,9,20,null,null,15,7]");
            TreeNode* usrAns = buildTree(preorder, inorder);

            std::cout << (isSameTree(usrAns,ans) ? "Correct!" : "Incorrect!") << endl;            
        }

        // test case 1:
        {
            vector<int> preorder = std::vector<int>({1,2,3,4});
            vector<int> inorder = std::vector<int>({2,1,3,4});
            TreeNode* ans = BuildBinaryTree("[1,2,3,null,null,null,4]");
            TreeNode* usrAns = buildTree(preorder, inorder);

            std::cout << (isSameTree(usrAns,ans) ? "Correct!" : "Incorrect!") << endl;            
        }

        // test case 2:
        {
            vector<int> preorder = std::vector<int>({1});
            vector<int> inorder = std::vector<int>({1});
            TreeNode* ans = BuildBinaryTree("[1]");
            TreeNode* usrAns = buildTree(preorder, inorder);

            std::cout << (isSameTree(usrAns,ans) ? "Correct!" : "Incorrect!") << endl;              
        }
    }
};