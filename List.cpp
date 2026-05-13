#include "List.h"
#include <fstream>

void addFile(Node*& head, FileData file)
{
    Node* temp = new Node;
    temp->data = file;
    temp->next = nullptr;

    if (head == nullptr)
    {
        head = temp;
        return;
    }

    Node* current = head;

    while (current->next != nullptr)
    {
        current = current->next;
    }

    current->next = temp;
}

void printList(Node* head)
{
    Node* current = head;

    while (current != nullptr)
    {
        cout << "Name: " << current->data.name << endl;
        cout << "Date: " << current->data.date << endl;
        cout << "Accesses: " << current->data.accesses << endl;
        cout << "-------------------" << endl;

        current = current->next;
    }
}

void deleteOldFiles(Node*& head, string date)
{
    while (head != nullptr && head->data.date < date)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Node* current = head;

    while (current != nullptr && current->next != nullptr)
    {
        if (current->next->data.date < date)
        {
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
        else
        {
            current = current->next;
        }
    }
}

void sortList(Node*& head)
{
    if (head == nullptr)
        return;

    Node* i;
    Node* j;

    for (i = head; i != nullptr; i = i->next)
    {
        for (j = i->next; j != nullptr; j = j->next)
        {
            if (i->data.accesses > j->data.accesses)
            {
                swap(i->data, j->data);
            }
        }
    }
}

FileData maxAccessFile(Node* head)
{
    Node* maxNode = head;

    Node* current = head;

    while (current != nullptr)
    {
        if (current->data.accesses > maxNode->data.accesses)
        {
            maxNode = current;
        }

        current = current->next;
    }

    return maxNode->data;
}

void saveListToFile(Node* head, string filename)
{
    ofstream fout(filename);

    Node* current = head;

    while (current != nullptr)
    {
        fout << current->data.name << endl;
        fout << current->data.date << endl;
        fout << current->data.accesses << endl;

        current = current->next;
    }

    fout.close();
}

void loadListFromFile(Node*& head, string filename)
{
    ifstream fin(filename);

    FileData file;

    while (fin >> file.name >> file.date >> file.accesses)
    {
        addFile(head, file);
    }

    fin.close();
}