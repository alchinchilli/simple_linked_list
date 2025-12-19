#include "simple_linked_list.h"

#include <iostream>
#include <cassert>

void announceTestStart() 
{
    std::cout << "Starting tests!" << std::endl;
    return;
}

void emptyListCurrentSizeTest()
{
    simple_linked_list::List emptyList{};
    std::cout << "Testing empty list current size." << std::endl;

    assert(emptyList.size() == 0);
    std::cout << "Empty list has length 0." << std::endl;
    return;
}


int main()
{
    announceTestStart();
    emptyListCurrentSizeTest();
    return 0;
}