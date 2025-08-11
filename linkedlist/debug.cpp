
//--------------- question 1 ---------------
// #include <iostream>

// class Node {
// public:
//     int data;
//     Node* next;

//     Node(int val){
//         data = val;
//         next = nullptr;
//     }
// };

// void printList(Node* head) {
//     auto temp = head;
//     while (temp != nullptr) {
//         std::cout << temp->data << " ";
//         temp = temp->next;
//     }
// }

// int main() {
//     Node* head = new Node(1);
//     Node* second = new Node(2);
//     Node* third = new Node(3);
//     head -> next = second;
//     second-> next = third;

//     printList(head);

//     return 0;
// }


// --------------- question 2 ----------------

#include <iostream>

class Node {
    public:
    int data;
    Node* next;
};

void deleteNode(Node* nodeToDelete) {
    Node* temp = nodeToDelete->next;
    // nodeToDelete->data = temp->data;
    nodeToDelete->next = temp->next;
    temp->next= nullptr;
    delete temp;
}

void printList(Node* head) {
    auto temp = head;
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->next;
    }
    std::cout << std::endl;
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 1; i <= 5; i++) {
        Node* newNode = new Node;
        newNode->data = i;
        if(i == 1){
            newNode -> next = head;
            head = newNode;
            tail = newNode;
        }
        else{
            newNode->next=nullptr;
            tail->next = newNode;
            tail = newNode;
        }
    }
    printList(head);
    // Deleting the node with data 3
    int pos = 3;
    Node* toDelete = head;
    while(pos-2 > 0){
        toDelete = toDelete->next;
        pos--;
    }
    deleteNode(toDelete);

    std::cout << "Linked List after deletion: ";
    printList(head);

    return 0;
}