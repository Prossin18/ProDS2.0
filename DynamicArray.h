#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H
#include<iostream>
using namespace std;
class DynamicArray
{
private:
    int* data;
    int size;
    int capacity;
    void resize()
    {
        int newcapacity = 2*capacity;
        int* newdata  =  new int[newcapacity];
        for(int i = 0 ; i < size ; i++)
        {
            newdata[i] = data[i];        
        }

        delete[] data;
        data = newdata;
        capacity = newcapacity;
    }

public:
    DynamicArray()
    {
        size = 0;
        capacity = 5;

        data = new int[capacity];
    }
   void pushBack(int value)
        {
            if (size == capacity)
            {
                resize();
            }

            data[size] = value;
            size++;
        }
    void display()
        {
            for (int i = 0; i < size; i++)
            {
                cout << data[i] << " ";
            }

            cout << endl;
        }
     
    ~DynamicArray()
    {
        delete[] data;
    }
    int getSize()
    {
        return size;
    }
    int getCapacity()
    {
        return capacity;
    }
    bool isEmpty()
    {
        if(size == 0 )
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    void clear()
    {
        size = 0 ;
    }

    int getIndex(int i )
    {
        if(i < size && i >= 0 )
        {
            return data[i];
        }
        else
        {
            return -1;
        }
    }

    
    bool set(int index, int value)
        {
            if(index >= 0 && index < size)
            {
                data[index] = value;
                return true;
            }
            else
            {
                return false;
            }
        }
 
        bool insert(int index, int value)
        {
            if(index < 0 || index > size)
            {
                return false;
            }

            if(size == capacity)
            {
                resize();
            }

            for(int i = size; i > index; i--)
            {
                data[i] = data[i - 1];
            }

            data[index] = value;
            size++;

            return true;
        }

        bool remove(int index)
        {
            if(index < 0 || index >= size)
            {
                return false;
            }

            for(int i = index; i < size - 1; i++)
            {
                data[i] = data[i + 1];
            }

            size--;

            return true;
        }

};

#endif