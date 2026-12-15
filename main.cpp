
#include <iostream>
#include"DynamicArray.h"
using namespace std;


int main()
{
     DynamicArray arr;

    arr.pushBack(10);
    arr.pushBack(20);
    arr.pushBack(30);
    arr.pushBack(40);
    arr.pushBack(50);
    arr.pushBack(600);
    arr.pushBack(390);
    for(int i = 0 ; i < 5 ; i++)
    {
        arr.pushBack(i*10);
    }
   

    arr.display();
    arr.clear();
    arr.pushBack(100);
    arr.pushBack(200);
    arr.display();
    cout<< "capcaity of current array : "<< arr.getCapacity()<<endl;
    cout<<"size of current array : "<<arr.getSize()<<endl;
    cout<<"array is empty?? "<< arr.isEmpty();

    int value = arr.getIndex(1);
        if(value == -1)
        {
            cout << "element is not present in the array" << endl;
        }
        else
        {
            cout << "number at index : " << value << endl;
        }

        if(arr.set(2, 99))
            {
                cout << "Element updated successfully!" << endl;
            }
            else
            {
                cout << "Invalid index!" << endl;
            }

            arr.display();
    
            if(arr.insert(2, 99))
                {
                    cout << "Element inserted successfully!" << endl;
                }
                else
                {
                    cout << "Invalid index!" << endl;
                }

                arr.display();

        if(arr.remove(2))
                {
                    cout << "Element removed successfully!" << endl;
                }
                else
                {
                    cout << "Invalid index!" << endl;
                }
        arr.display();
    return 0;
}
