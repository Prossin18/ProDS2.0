#ifndef SINGLYLINKEDLIST_H
#define SINGLYLINKEDLIST_H
#include<iostream>
using namespace std;

class Node
{
    public:
    int data ;
    Node* next;

};

class SinglyLinkedList
{
private:
    Node* head;

public:
    SinglyLinkedList()
    {
        head = nullptr;
    }

    void InsertAtBegining(int val)
    {
        Node* newnode = new Node();
        newnode->data = val;
        newnode->next = head;
        head = newnode;
    }

    void display()
    {
        Node* temp = head;
        while(temp != nullptr)
        {
           cout<< temp->data<<" ";
           temp = temp->next;
        }
    }
    void InsertAtEnd(int val)
    {
        if(head == nullptr)
        {
            head = new Node();
            head->data = val;
            head->next = nullptr;
            return;
        }
        Node* newnode = new Node();
        newnode->data = val;
        newnode->next = nullptr;
        Node* curr = head;

        while(curr->next != nullptr)
        {
            curr = curr->next;

        }
        curr->next = newnode;

    }

    void DeleteAtBegining()
    {
        Node* curr = head;
        if(head == nullptr)
            {
                cout<<"linked list is empty"<<endl;
                return;
                
            }
        head = head->next;
        delete curr;
    }
};

#endif
