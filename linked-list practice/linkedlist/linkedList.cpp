#include "linkedList.hpp"
#include <iostream>
int main(){
    LinkedList list;
    list.insertFront(5);
    list.insertFront(10);
    list.insertEnd(40);
    list.insertEnd(7);
    list.insertMiddle(3, 2);
    
    
    list.print();
    list.swap();
    list.print();

    return 0;
}