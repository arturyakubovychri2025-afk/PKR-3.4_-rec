#include <iostream>
#include "CircularList.h"

using namespace std;

// 🔹 Створення списку
Node* createList(int n) {
    if (n <= 0) return nullptr;

    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 0; i < n; i++) {
        Node* newNode = new Node;
        cout << "Enter element " << i + 1 << ": ";
        cin >> newNode->data;
        newNode->next = nullptr;

        if (!head) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // робимо кільцевим
    tail->next = head;

    return head;
}

// 🔹 Вивід
void printList(Node* head) {
    if (!head) return;

    Node* temp = head;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

// 🔹 Ітераційний реверс
Node* reverseList(Node* head) {
    if (!head || head->next == head) return head;

    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;

    do {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    } while (current != head);

    head->next = prev;
    head = prev;

    return head;
}

// 🔹 Допоміжна рекурсія (звичайний список)
Node* reverseRecursiveHelper(Node* head) {
    if (!head || !head->next)
        return head;

    Node* newHead = reverseRecursiveHelper(head->next);

    head->next->next = head;
    head->next = nullptr;

    return newHead;
}

// 🔹 Рекурсивний реверс
Node* reverseListRecursive(Node* head) {
    if (!head || head->next == head)
        return head;

    // знайти tail
    Node* tail = head;
    while (tail->next != head) {
        tail = tail->next;
    }

    // розірвати кільце
    tail->next = nullptr;

    // реверс як звичайного списку
    Node* newHead = reverseRecursiveHelper(head);

    // знайти новий tail
    Node* newTail = newHead;
    while (newTail->next != nullptr) {
        newTail = newTail->next;
    }

    // відновити кільце
    newTail->next = newHead;

    return newHead;
}

// 🔹 Видалення
void deleteList(Node*& head) {
    if (!head) return;

    Node* current = head->next;

    while (current != head) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    delete head;
    head = nullptr;
}