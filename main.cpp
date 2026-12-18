
#include <iostream>
#include "include/ProDS/Array/DynamicArray.h"
#include "include/ProDS/LinkedList/SinglyLinkedList.h"
using namespace std;
int main()
{
    DynamicArray<int> arr1;

    arr1.pushBack(10);
    arr1.pushBack(20);
    arr1.pushBack(30);

    cout << "Original Array: ";
    arr1.display();

    DynamicArray<int> arr2(arr1);

    cout << "Copied Array: ";
    arr2.display();

    arr1.set(0, 999);

    cout << "\nAfter modifying arr1:" << endl;

    cout << "Original Array: ";
    arr1.display();

    cout << "Copied Array: ";
    arr2.display();

    return 0;
}
    

