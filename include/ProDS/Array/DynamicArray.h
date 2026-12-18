
#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

#include<iostream>
using namespace std;

template<typename T>
class DynamicArray
{
private:
    T* data;
    int size;
    int capacity;

    void resize()
    {
        int newcapacity = 2 * capacity;
        T* newdata = new T[newcapacity];

        for(int i = 0; i < size; i++)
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

        data = new T[capacity];
    }

    void pushBack(T value)
    {
        if(size == capacity)
        {
            resize();
        }

        data[size] = value;
        size++;
    }

    void display()
    {
        for(int i = 0; i < size; i++)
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
        return size == 0;
    }

    void clear()
    {
        size = 0;
    }

    T getIndex(int i)
    {
        if(i >= 0 && i < size)
        {
            return data[i];
        }
        else
        {
            return T();
        }
    }

    bool set(int index, T value)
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

    bool insert(int index, T value)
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

    DynamicArray(const DynamicArray& other)
        {
            size = other.size;
            capacity = other.capacity;

            data = new T[capacity];

            for(int i = 0; i < size; i++)
            {
                data[i] = other.data[i];
            }
        }
};

#endif
