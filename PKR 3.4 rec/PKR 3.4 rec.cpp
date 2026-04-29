#include <iostream>
#include "CircularList.h"

using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    Node* list = createList(n);

    cout << "\nOriginal list: ";
    printList(list);

    // 🔹 Ітераційний реверс
    list = reverseList(list);
    cout << "Reversed (iterative): ";
    printList(list);

    // 🔹 Рекурсивний реверс (повертаємо назад)
    list = reverseListRecursive(list);
    cout << "Reversed (recursive): ";
    printList(list);

    deleteList(list);

    return 0;
}