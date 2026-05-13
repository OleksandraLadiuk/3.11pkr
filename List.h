#pragma once
#include "File.h"

struct Node
{
    FileData data;
    Node* next;
};

void addFile(Node*& head, FileData file);
void printList(Node* head);
void deleteOldFiles(Node*& head, string date);
void sortList(Node*& head);
FileData maxAccessFile(Node* head);
void saveListToFile(Node* head, string filename);
void loadListFromFile(Node*& head, string filename);