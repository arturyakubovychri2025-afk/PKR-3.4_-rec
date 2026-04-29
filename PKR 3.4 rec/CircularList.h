#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H

#include "Node.h"

// створення списку
Node* createList(int n);

// вивід списку
void printList(Node* head);

// ітераційний реверс
Node* reverseList(Node* head);

// рекурсивний реверс
Node* reverseListRecursive(Node* head);

// видалення списку
void deleteList(Node*& head);

#endif