#include <iostream>
using namespace std;

// ---------- Node Structure ----------
class Node {
public:
    int data;      // value stored in node
    Node* next;    // pointer to next node
};

// ---------- Stack Class ----------
class Stack {
private:
    Node* top;     // pointer to the top of stack

public:
    // Constructor
    Stack() {
        top = NULL;
    }

    // ----- 1. PUSH -----
    void push(int value) {
        Node* newNode = new Node();
        newNode->data = value;

        // new node will point to old top
        newNode->next = top;

        // new node becomes new top
        top = newNode;

        cout << value << " pushed into stack\n";
    }

    // ----- 2. POP -----
    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty! Nothing to pop.\n";
            return;
        }

        Node* temp = top;
        cout << top->data << " popped from stack\n";

        top = top->next;
        delete temp;
    }

    // ----- 3. PEEK -----
    void peek() {
        if (isEmpty()) {
            cout << "Stack is empty! No top element.\n";
        }
        else {
            cout << "Top element: " << top->data << endl;
        }
    }

    // ----- 4. isEmpty -----
    bool isEmpty() {
        return (top == NULL);
    }
};

// ---------- MAIN (Menu Driven Program) ----------
int main() {
    Stack s;
    int choice, value;

    while (true) {
        cout << "\n------ STACK MENU ------\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek (Top element)\n";
        cout << "4. Check if Empty\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            if (s.isEmpty())
                cout << "Stack is EMPTY\n";
            else
                cout << "Stack is NOT empty\n";
            break;

        case 5:
            cout << "Exiting program...\n";
            return 0;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}

