
#include <iostream>
#include "DynamicArray.h"
using namespace std;

int main()
{
    DynamicArray<int> arr;

    cout << "===== CONSTRUCTOR TEST =====" << endl;
    cout << "Initial Size: " << arr.getSize() << endl;
    cout << "Initial Capacity: " << arr.getCapacity() << endl;
    cout << "Is Empty: " << arr.isEmpty() << endl;


    cout << "\n===== PUSHBACK TEST =====" << endl;

    for(int i = 1; i <= 25; i++)
    {
        arr.pushBack(i * 10);
    }

    arr.display();

    cout << "Size: " << arr.getSize() << endl;
    cout << "Capacity: " << arr.getCapacity() << endl;


    cout << "\n===== GETINDEX TEST =====" << endl;

    cout << "First Element: " << arr.getIndex(0) << endl;
    cout << "Middle Element: " << arr.getIndex(12) << endl;
    cout << "Last Element: " << arr.getIndex(24) << endl;
    cout << "Invalid Negative: " << arr.getIndex(-1) << endl;
    cout << "Invalid Large: " << arr.getIndex(25) << endl;


    cout << "\n===== SET TEST =====" << endl;

    cout << "First Index: " << arr.set(0, 999) << endl;
    cout << "Last Index: " << arr.set(24, 888) << endl;
    cout << "Negative Index: " << arr.set(-1, 100) << endl;
    cout << "Large Index: " << arr.set(25, 100) << endl;

    arr.display();


    cout << "\n===== INSERT TEST =====" << endl;

    cout << "Beginning: " << arr.insert(0, 111) << endl;
    cout << "Middle: " << arr.insert(10, 222) << endl;
    cout << "End: " << arr.insert(arr.getSize(), 333) << endl;
    cout << "Negative: " << arr.insert(-1, 444) << endl;
    cout << "Beyond Size: " << arr.insert(arr.getSize() + 1, 555) << endl;

    arr.display();


    cout << "\n===== REMOVE TEST =====" << endl;

    cout << "Beginning: " << arr.remove(0) << endl;
    cout << "Middle: " << arr.remove(10) << endl;
    cout << "Last: " << arr.remove(arr.getSize() - 1) << endl;
    cout << "Negative: " << arr.remove(-1) << endl;
    cout << "Beyond Size: " << arr.remove(arr.getSize()) << endl;

    arr.display();


    cout << "\n===== CLEAR TEST =====" << endl;

    int oldCapacity = arr.getCapacity();

    arr.clear();

    cout << "Size After Clear: " << arr.getSize() << endl;
    cout << "Capacity After Clear: " << arr.getCapacity() << endl;
    cout << "Is Empty: " << arr.isEmpty() << endl;

    cout << "Capacity Retained: "
         << (oldCapacity == arr.getCapacity()) << endl;


    cout << "\n===== REUSE TEST =====" << endl;

    arr.pushBack(100);
    arr.pushBack(200);
    arr.pushBack(300);

    arr.display();

    cout << "Size: " << arr.getSize() << endl;
    cout << "Capacity: " << arr.getCapacity() << endl;


    cout << "\n===== EMPTY ARRAY TEST =====" << endl;

    arr.clear();

    cout << "Remove From Empty: " << arr.remove(0) << endl;
    cout << "Set In Empty: " << arr.set(0, 500) << endl;
    cout << "Insert At Zero: " << arr.insert(0, 500) << endl;

    arr.display();

    cout << "\n===== FINAL TEST COMPLETED =====" << endl;

    return 0;
}
