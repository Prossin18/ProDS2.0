
#include <iostream>
#include"DynamicArray.h"
using namespace std;


int main()
{
     // Integer Testing
    DynamicArray<int> arr1;

    arr1.pushBack(10);
    arr1.pushBack(20);
    arr1.pushBack(30);

    cout << "Integer Array: ";
    arr1.display();
   

    // Double Testing
    DynamicArray<double> arr2;

    arr2.pushBack(10.5);
    arr2.pushBack(20.75);
    arr2.pushBack(30.25);

    cout << "Double Array: ";
    arr2.display();

      // String Testing
    DynamicArray<string> arr3;

    arr3.pushBack("Hello");
    arr3.pushBack("ProDS");
    arr3.pushBack("C++");

    cout << "String Array: ";
    arr3.display();
    return 0;
}
