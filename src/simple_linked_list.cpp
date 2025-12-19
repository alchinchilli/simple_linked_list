#include "simple_linked_list.h"

#include <stdexcept>

namespace simple_linked_list {

std::size_t List::size() const {

    return current_size;
}

void List::push(int entry) {

    // PSEUDOCODE:
    // 1. Create a new Element struct with the given entry data
    // 2. Set the next pointer of the new Element to the current head of the list
    // 3. Set the head pointer of the list to the new element

    Element* newElement = new Element(entry);
    newElement->next = head;
    head = newElement;
    current_size++;

}

int List::pop() {

    // PSEUDOCODE:
    // 1. Check if the list is empty
    // 2. Save the value of the current head
    // 3. Set the head to the next element in the list
    // 4. Free the old head
    // 5. Return the value of the old head

    if (head == nullptr)
    {
        throw std::runtime_error("Called List::pop on an empty List");
    }

    Element* oldHead = head;
    int value = oldHead->data;
    head = oldHead->next;
    delete oldHead;     // frees the original head
    current_size--;
    return value;

}

void List::reverse() {
    // PSEUDOCODE:
    // 1. Initialize a pointer to the previous element
    // 2. Initialize a pointer to the current element
    // 3. Traverse the list and reverse the links between elements
    // 4. Update the head pointer to the new first element

    Element* previous = nullptr;
    Element* current = head;

    while (current != nullptr)
    {
        Element* next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }

    head = previous;
}

List::~List() {
    // PSEUDOCODE:
    // 1. Traverse the list and delete each element
    // 2. Set the head pointer to nullptr
    // 3. Set current size to 0

    Element* current = head;
    while (current != nullptr)
    {
        Element* next = current->next;
        delete current;
        current = next;
    }

    head = nullptr;
    current_size = 0;
}

}  // namespace simple_linked_list
