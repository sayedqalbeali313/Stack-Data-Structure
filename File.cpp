#include "File.h"

Node::Node()
{
    this->id = 0;
    this->data = "";
    this->next = NULL;
}
Node::Node(int id, string data)
{
    this->id = id;
    this->data = data;
    this->next = NULL;
}
int Node::getID()
{
    return this->id;
}
string Node::getData()
{
    return this->data;
}
Node* Node::getNext()
{
    return this->next;
}
void Node::setID(int id)
{
    this->id = id;
}
void Node::setData(string data)
{
    this->data = data;
}
void Node::setNext(Node* next)
{
    this->next = next;
}

Stack::Stack()
{
    this->top = NULL;
}
void Stack::push(int id, string data)
{
    Node* newNode = new Node(id, data);
    newNode->setNext(top);
    top = newNode;
}
void Stack::pop()
{
    if(top == NULL)
    {
        cout << "Stack is empty. Cannot pop." << endl;
        return;
    }
    else
    {
        Node* temp = top;
        top = top->getNext();
        delete temp;
    }
}
void Stack::display()
{
    if(top == NULL)
    {
        cout << "Stack is empty." << endl;
        return;
    }
    else
    {
        Node* temp = top;
        while(temp != NULL)
        {
            cout << "ID: " << temp->getID() << ", Data: " << temp->getData() << endl;
            temp = temp->getNext();
        }
    }
}
void Stack::clear()
{
    while(top != NULL)
    {
        pop();
    }
}
void Stack::reverse()
{
    Node* prev = NULL;
    Node* current = top;
    Node* next = NULL;
    while(current != NULL)
    {
        next = current->getNext();
        current->setNext(prev);
        prev = current;
        current = next;
    }
    top = prev;
}

//============================================
//=============== Array ======================
//============================================

NodeA::NodeA()
{
    this->id = 0;
    this->data = "";
}
NodeA::NodeA(int id, string data)
{
    this->id = id;
    this->data = data;
}
int NodeA::getID()
{
    return this->id;
}
string NodeA::getData()
{
    return this->data;
}   
void NodeA::setID(int id)
{
    this->id = id;
}
void NodeA::setData(string data)
{
    this->data = data;
}

StackA::StackA()
{
    this->size = 0;
}
void StackA::push(int id, string data)
{
    if(size >= Capacity)
    {
        cout << "Stack is full. Cannot push." << endl;
        return;
    }

    for (int i = size; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[0].setID(id);
    arr[0].setData(data);
    size++;
}
void StackA::pop()
{
    if(size <= 0)
    {
        cout << "Stack is empty. Cannot pop." << endl;
        return;
    }
    for(int i = 0; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    size--;
}
void StackA::display()
{
    if(size <= 0)
    {
        cout << "Stack is empty." << endl;
        return;
    }
    for(int i = size - 1; i >= 0; i--)
    {
        cout << "ID: " << arr[i].getID() << ", Data: " << arr[i].getData() << endl;
    }
}
void StackA::clear()
{
    size = 0;
}