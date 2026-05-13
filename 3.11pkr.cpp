#include <iostream>
#include "FileManager.h"

using namespace std;

int main()
{
    Node* head = nullptr;
    TreeNode* root = nullptr;

    int choice;

    do
    {
        cout << endl;
        cout << "1. Add file" << endl;
        cout << "2. Print list" << endl;
        cout << "3. Delete old files" << endl;
        cout << "4. Max access file (list)" << endl;
        cout << "5. Sort list" << endl;
        cout << "6. Save list to file" << endl;
        cout << "7. Load list from file" << endl;
        cout << "8. Add file to tree" << endl;
        cout << "9. Print tree" << endl;
        cout << "10. Max access file (tree)" << endl;
        cout << "0. Exit" << endl;

        cin >> choice;

        if (choice == 1)
        {
            FileData file;

            cout << "Enter name: ";
            cin >> file.name;

            cout << "Enter date: ";
            cin >> file.date;

            cout << "Enter accesses: ";
            cin >> file.accesses;

            addFile(head, file);
        }

        else if (choice == 2)
        {
            printList(head);
        }

        else if (choice == 3)
        {
            string date;

            cout << "Enter date: ";
            cin >> date;

            deleteOldFiles(head, date);
        }

        else if (choice == 4)
        {
            if (head != nullptr)
            {
                FileData file = maxAccessFile(head);

                cout << "Name: " << file.name << endl;
                cout << "Accesses: " << file.accesses << endl;
            }
        }

        else if (choice == 5)
        {
            sortList(head);
        }

        else if (choice == 6)
        {
            string filename;

            cout << "Enter filename: ";
            cin >> filename;

            saveListToFile(head, filename);
        }

        else if (choice == 7)
        {
            string filename;

            cout << "Enter filename: ";
            cin >> filename;

            loadListFromFile(head, filename);
        }

        else if (choice == 8)
        {
            FileData file;

            cout << "Enter name: ";
            cin >> file.name;

            cout << "Enter date: ";
            cin >> file.date;

            cout << "Enter accesses: ";
            cin >> file.accesses;

            root = insert(root, file);
        }

        else if (choice == 9)
        {
            printTree(root);
        }

        else if (choice == 10)
        {
            if (root != nullptr)
            {
                FileData file = maxTreeFile(root);

                cout << "Name: " << file.name << endl;
                cout << "Accesses: " << file.accesses << endl;
            }
        }

    } while (choice != 0);

    return 0;
}