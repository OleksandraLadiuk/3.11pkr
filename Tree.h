#pragma once
#include "File.h"

struct TreeNode
{
    FileData data;
    TreeNode* left;
    TreeNode* right;
};

TreeNode* insert(TreeNode* root, FileData file);
void printTree(TreeNode* root);
FileData maxTreeFile(TreeNode* root);