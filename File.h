#include<iostream>
#include<string>
using namespace std;

class Node
{
    private:
        int id;
        string data;
        Node* next;


    public:
        Node();
        Node(int id, string data);
        int getID();
        string getData();
        Node* getNext();
        
        void setID(int id);
        void setData(string data);
        void setNext(Node* next);
};

class Stack
{
    private:
        Node* top;

    public:
        Stack();
        void push(int, string);
        void pop();
        Node* peek();
        void display();
        void clear();    
        void reverse();
};

//============================================
//=============== Array ======================
//============================================

class NodeA
{
    private:
        int id;
        string data;

    public:
        NodeA();
        NodeA(int id, string data);
        int getID();
        string getData();
        void setID(int id);
        void setData(string data);

};

class StackA
{
    private:
        static const int Capacity = 50;
        NodeA arr[Capacity];
        int size;

    public:
        StackA();
        void push(int id, string data);
        void pop();
        void display();
        void clear();
};