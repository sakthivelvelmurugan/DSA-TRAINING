#include <iostream>
#include <vector>
#include <sstream>

using namespace std;

class MyLinkedList {
private:
    struct Node {
        int val;
        Node* next;
        Node* prev;
        Node(int x) : val(x), next(nullptr), prev(nullptr) {}
    };
    
    int size;
    Node* head;
    Node* tail;

public:
    MyLinkedList() : size(0), head(nullptr), tail(nullptr) {}
    
    int get(int index) {
       //write your code here 
       if(index<0 || index>=size || head==nullptr)
        return -1;
       int i=0;
       Node* curr=head;
       while(i<index)
       {
        curr=curr->next;
        i++;
       }
       return curr->val;
       
    }
    
    void addAtHead(int val) {
        //write your code here 
        Node* nn= new Node(val);
        nn->next=head;
        head=nn;
        size++;
    }
    
    void addAtTail(int val) {
        //write your code here 
        Node* nn= new Node(val);
        if(head==nullptr)
         {
             head=nn;
             return;
         }
         Node* curr=head;
         while(curr->next!=nullptr)
          curr=curr->next;
        curr->next=nn;
        size++;
    }
    void deleteAtBeginning() {
        if (head == nullptr) {
            return;
        }
        
        Node* temp = head;
        head = head->next;
        delete temp;
        size--;
    }
    void deleteAtEnd() {
        if (head == nullptr) {
            return;
        }
        
        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            size--;
            return;
        }
        
        Node* curr = head;
        while (curr->next->next != nullptr) {
            curr = curr->next;
        }
        
        delete curr->next;
        curr->next = nullptr;
        size--;
    }
    void addAtIndex(int index, int val) {
        //write your code here 
        if(index>size)
         return;
        if(index<=0)
        {
            addAtHead(val);
            return;
        }
        if(index==size)
        {
            addAtTail(val);
            return;
        }
        Node* nn= new Node(val);
        int i=0;
        Node* curr=head;
        while(i<index-1)
        {
         curr=curr->next;
         i++;
        }
        nn->next=curr->next;
        curr->next=nn;
        size++;
    }
    
    void deleteAtIndex(int index) {
        //write your code here 
        if(index<0 || index>=size || head==nullptr)
          return;
        if(index==0)
        {
            Node*t=head;
            head=head->next;
            delete t;
            size--;
            return;
        }
         int i=0;
         Node* curr=head;
         while(i<index-1)
         {
             curr=curr->next;
             i++;
         }
         Node* t=curr->next;
         curr->next=t->next;
         delete t;
         size--;
    }
};

int main() {
    int operations;
    cin >> operations;
    cin.ignore();
    
    cout << "null" << endl;
    MyLinkedList linkedList;
    
    for (int i = 0; i < operations-1 ; i++) {
        string line;
        getline(cin, line);
        stringstream ss(line);
        string command;
        ss >> command;
        
        if (command == "addAtHead") {
            int val;
            ss >> val;
            linkedList.addAtHead(val);
            cout << "null" << endl;
        } else if (command == "addAtTail") {
            int val;
            ss >> val;
            linkedList.addAtTail(val);
            cout << "null" << endl;
        } else if (command == "addAtIndex") {
            int index, val;
            ss >> index >> val;
            linkedList.addAtIndex(index, val);
            cout << "null" << endl;
        } else if (command == "get") {
            int index;
            ss >> index;
            cout << linkedList.get(index) << endl;
        } else if (command == "deleteAtIndex") {
            int index;
            ss >> index;
            linkedList.deleteAtIndex(index);
            cout << "null" << endl;
        } else {
            cout << "Invalid operation" << endl;
        }
    }
    return 0;
}