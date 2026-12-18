#ifndef SINGLYLINKEDLIST_H
#define SINGLYLINKEDLIST_H

class Node
{
    public:
    int data ;
    Node* next;

}

class SinglyLinkedList
{
private:
    Node* head;

public:
    SinglyLinkedList()
    {
        head = nullptr;
    }

    void InserAtBegining(int val)
    {
        Node* newnode = new Node();
        newnode->data = val;
        newnode->next = head;
        head = newnode;
    }
};

#endif
