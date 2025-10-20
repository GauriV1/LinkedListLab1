#include <iostream>
#include "node.hpp"
#include "linkedList.hpp"

using namespace std;
using namespace CS270;

int main() {
    // Create a forward link list with integer numbers
    LinkedList<int> list;
    list.push_front(12);
    list.push_front(14);
    list.push_front(21);

    Node<int> *head = list.get_head();
    if (head) {
        cout << "Head of the linked list: " << head->getData() << '\n';
    } else {
        cout << "List is empty\n";
    }

    return 0;
}