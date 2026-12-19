
#include <iostream>
#include "include/ProDS/Array/DynamicArray.h"
#include "include/ProDS/LinkedList/SinglyLinkedList.h"
using namespace std;

void testDynamicArray()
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

        
}

void testSinglyLinkedList()
{   
    cout<<"==========================Linked list=============================="<<endl;
    cout<<endl;
    cout << "Testing Singly Linked List"<<endl;
    SinglyLinkedList list;
    list.InsertAtBegining(10);
    list.InsertAtBegining(20);
    list.InsertAtBegining(30);
    list.InsertAtEnd(40);
    cout<<"linked list before deleting  :" <<endl;
    list.display();
    cout<<endl;
    list.DeleteAtBegining();
    cout<< "Singly Linked List after deletion at beginning : ";
    list.display();
    cout<<endl;

}
int main()
{
  cout << "===== ProDS2.0 =====" << endl;

    testDynamicArray();
    testSinglyLinkedList();

    return 0;

    
}
    

