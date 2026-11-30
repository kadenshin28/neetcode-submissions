
#include <vector>
using namespace std;

struct Node {
    int val;
    Node* next;

    Node(int value) {
        val = value;
        next = nullptr;
    }
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }

    int get(int index) {
        Node* current = head;
        int count = 0;

        while (current != nullptr) {
            if (count == index) {
                return current->val;
            }

            current = current->next;
            count++;
        }

        return -1;
    }

    void insertHead(int val) {
        Node* newNode = new Node(val);

        newNode->next = head;
        head = newNode;
    }

    void insertTail(int val) {
        Node* newNode = new Node(val);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* current = head;

        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newNode;
    }

    bool remove(int index) {
        if (head == nullptr) {
            return false;
        }

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return true;
        }

        Node* current = head;

        for (int i = 0; i < index - 1; i++) {
            if (current == nullptr) {
                return false;
            }

            current = current->next;
        }

        if (current == nullptr || current->next == nullptr) {
            return false;
        }

        Node* temp = current->next;
        current->next = temp->next;

        delete temp;

        return true;
    }

    vector<int> getValues() {
        vector<int> result;

        Node* current = head;

        while (current != nullptr) {
            result.push_back(current->val);
            current = current->next;
        }

        return result;
    }
};
