#include "Tree.h"

TreeNode* insert(TreeNode* root, FileData file)
{
    if (root == nullptr)
    {
        TreeNode* temp = new TreeNode;
        temp->data = file;
        temp->left = nullptr;
        temp->right = nullptr;

        return temp;
    }

    if (file.name < root->data.name)
    {
        root->left = insert(root->left, file);
    }
    else
    {
        root->right = insert(root->right, file);
    }

    return root;
}

void printTree(TreeNode* root)
{
    if (root == nullptr)
        return;

    printTree(root->left);

    cout << "Name: " << root->data.name << endl;
    cout << "Date: " << root->data.date << endl;
    cout << "Accesses: " << root->data.accesses << endl;
    cout << "-------------------" << endl;

    printTree(root->right);
}

FileData maxTreeFile(TreeNode* root)
{
    FileData maxFile = root->data;

    if (root->left != nullptr)
    {
        FileData leftMax = maxTreeFile(root->left);

        if (leftMax.accesses > maxFile.accesses)
        {
            maxFile = leftMax;
        }
    }

    if (root->right != nullptr)
    {
        FileData rightMax = maxTreeFile(root->right);

        if (rightMax.accesses > maxFile.accesses)
        {
            maxFile = rightMax;
        }
    }

    return maxFile;
}