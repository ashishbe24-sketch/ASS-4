#include <iostream>
using namespace std;

struct ll {
    int data;
    struct ll *next;
};

typedef struct ll node;

int main() {
    int x;
    node* head = nullptr;  
    node* tail = nullptr;   

   
    head = new node;
    cin >> x;
    head->data = x;
    head->next = nullptr;
    tail = head;   

    cout << head->data << endl;

    
    if (head == nullptr) {
        head = new node;
    }

    tail->next = new node;               
    cin >> tail->next->data;             
    tail->next->next = nullptr;          
    tail = tail->next;                   
  
    node* temp = head;
    cout << "Linked List: ";
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}