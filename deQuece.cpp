#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* prev;
    Node* next;
};

Node* head = nullptr;

void addLast(int v) {
    Node* n = new Node{v, nullptr, nullptr};
    if (!head) {
        head = n;
        head->next = head->prev = head;
    } else {
        Node* tail = head->prev;
        tail->next = n;
        n->prev = tail;
        n->next = head;
        head->prev = n;
    }
}


int main() {
    addLast(1);
    addLast(2);
    addLast(3);
}
