#include <iostream>
#include <vector>
#include <sstream>

using namespace std;

class MyLinkedList
{
private:
    struct Node
    {
        int val;
        Node *next;
        Node *prev;
        Node(int x) : val(x), next(nullptr), prev(nullptr) {}
    };

    int size;
    Node *head;
    Node *tail;

public:
    MyLinkedList() : size(0), head(nullptr), tail(nullptr) {}

    int get(int index)
    {
        // write your code here
        if (index < 0 || index >= size || head == nullptr)
            return -1;
        int i = 0;
        Node *curr = head;
        while (i < index)
        {
            curr = curr->next;
            i++;
        }
        return curr->val;
    }

    void addAtHead(int val)
    {
        Node *nn = new Node(val);

        if (head == nullptr)
        {
            head = tail = nn;
        }
        else
        {
            nn->next = head;
            head = nn;
        }

        size++;
    }

    void addAtTail(int val)
    {
        Node *nn = new Node(val);

        if (head == nullptr)
        {
            head = tail = nn;
            size++;
            return;
        }

        Node *curr = head;
        while (curr->next != nullptr)
            curr = curr->next;

        curr->next = nn;
        tail = nn;
        size++;
    }
    void deleteAtBeginning()
    {
        if (head == nullptr)
        {
            return;
        }

        Node *temp = head;
        head = head->next;
        delete temp;
        size--;
    }
    void deleteAtEnd()
    {
        if (head == nullptr)
        {
            return;
        }

        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
            size--;
            return;
        }

        Node *curr = head;
        while (curr->next->next != nullptr)
        {
            curr = curr->next;
        }

        delete curr->next;
        curr->next = nullptr;
        size--;
    }
    void addAtIndex(int index, int val)
    {
        // write your code here
        if (index > size)
            return;
        if (index <= 0)
        {
            addAtHead(val);
            return;
        }
        if (index == size)
        {
            addAtTail(val);
            return;
        }
        Node *nn = new Node(val);
        int i = 0;
        Node *curr = head;
        while (i < index - 1)
        {
            curr = curr->next;
            i++;
        }
        nn->next = curr->next;
        curr->next = nn;
        size++;
    }
    void display()
    {
        Node *curr = head;
        while (curr != nullptr)
        {
            cout << curr->val << " ";
            curr = curr->next;
        }
        cout << endl;
    }
    void deleteAtIndex(int index)
    {
        // write your code here
        if (index < 0 || index >= size || head == nullptr)
            return;
        if (index == 0)
        {
            Node *t = head;
            head = head->next;
            delete t;
            size--;
            return;
        }
        int i = 0;
        Node *curr = head;
        while (i < index - 1 && curr->next != nullptr)
        {
            curr = curr->next;
            i++;
        }
        Node *t = curr->next;
        curr->next = t->next;
        delete t;
        size--;
    }
};

int main()
{
    MyLinkedList list;

    list.addAtHead(10);
    list.addAtHead(20);
    list.addAtTail(30);
    list.addAtIndex(2, 25);

    list.display();

    list.deleteAtBeginning();
    list.deleteAtEnd();
    list.deleteAtIndex(1);

    list.display();

    return 0;
}
