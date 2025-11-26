//Ques1
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void display() {
    Node* temp = head;
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }
    cout << "List: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    int choice, val, key;
    Node *temp, *newNode;

    while (true) {
        cout << "\nMenu:\n1.Insert begin\n2.Insert end\n3.Insert after value\n4.Insert before value\n5.Delete value\n6.Search value\n7.Display\n8.Exit\nEnter choice: ";
        cin >> choice;
        if (choice == 1) { 
            cout << "Enter value: ";
            cin >> val;
            newNode = new Node();
            newNode->data = val;
            if (head == NULL) {
                head = newNode;
                newNode->next = head;
            } else {
                temp = head;
                while (temp->next != head)
                    temp = temp->next;
                newNode->next = head;
                temp->next = newNode;
                head = newNode;
            }
        } else if (choice == 2) { 
            cout << "Enter value: ";
            cin >> val;
            newNode = new Node();
            newNode->data = val;
            if (head == NULL) {
                head = newNode;
                newNode->next = head;
            } else {
                temp = head;
                while (temp->next != head)
                    temp = temp->next;
                temp->next = newNode;
                newNode->next = head;
            }
        } else if (choice == 3) { 
            cout << "Insert what value? "; cin >> val;
            cout << "After which value? "; cin >> key;
            temp = head;
            do {
                if (temp->data == key) {
                    newNode = new Node();
                    newNode->data = val;
                    newNode->next = temp->next;
                    temp->next = newNode;
                    break;
                }
                temp = temp->next;
            } while (temp != head);
        } else if (choice == 4) {
            cout << "Insert what value? "; cin >> val;
            cout << "Before which value? "; cin >> key;
            Node *prev = NULL;
            temp = head;
            do {
                if (temp->data == key) {
                    newNode = new Node();
                    newNode->data = val;
                    if (prev == NULL) {
                        newNode->next = head;
                        Node *last = head;
                        while (last->next != head)
                            last = last->next;
                        last->next = newNode;
                        head = newNode;
                    } else {
                        newNode->next = temp;
                        prev->next = newNode;
                    }
                    break;
                }
                prev = temp;
                temp = temp->next;
            } while (temp != head);
        } else if (choice == 5) { 
            cout << "Delete which value? ";
            cin >> key;
            temp = head;
            Node *prev = NULL;
            do {
                if (temp->data == key) {
                    if (temp == head) {
                        Node *last = head;
                        while (last->next != head)
                            last = last->next;
                        if (head->next == head)
                            head = NULL;
                        else {
                            last->next = head->next;
                            head = head->next;
                        }
                        delete temp;
                    } else {
                        prev->next = temp->next;
                        delete temp;
                    }
                    break;
                }
                prev = temp;
                temp = temp->next;
            } while (temp != head && head != NULL);
        } else if (choice == 6) { // Search
            cout << "Search what value? ";
            cin >> key;
            temp = head;
            int pos = 1, found = 0;
            if (head == NULL) cout << "Not found\n";
            else {
                do {
                    if (temp->data == key) {cout << "Found at position " << pos << endl; found = 1; break;}
                    temp = temp->next; pos++;
                } while (temp != head);
                if (!found) cout << "Not found\n";
            }
        } else if (choice == 7) {
            display();
        } else if (choice == 8) {
            break;
        }
    }
    return 0;
}
//Ques2
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = NULL, *temp, *newNode;
    int n, val, i;
    cout << "Enter number of nodes: ";
    cin >> n;
    for (i = 0; i < n; i++) {
        cin >> val;
        newNode = new Node();
        newNode->data = val;
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
        } else {
            temp = head;
            while (temp->next != head)
                temp = temp->next;
            temp->next = newNode;
            newNode->next = head;
        }
    }
    temp = head;
    cout << "Output: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << head->data << endl;
    return 0;
}
//Ques-3

struct Node {
    int data;
    Node* next;
    Node* prev;
};

int main() {
    Node* head = NULL, *temp, *newNode;
    int n, val, i, size = 0;
    cout << "Enter number of nodes: ";
    cin >> n;
    for (i = 0; i < n; i++) {
        cin >> val;
        newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;
        if (head == NULL) {
            newNode->prev = NULL;
            head = newNode;
        } else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
            newNode->prev = temp;
        }
    }
    temp = head;
    while (temp != NULL) {
        size++;
        temp = temp->next;
    }
    cout << "Size: " << size << endl;
    return 0;
}
//Ques-4

struct Node {
    char data;
    Node* next;
    Node* prev;
};

int main() {
    Node *head = NULL, *tail = NULL, *newNode, *left, *right;
    int n, i;
    char ch;
    cout << "Enter number of nodes: ";
    cin >> n;
    for (i = 0; i < n; i++) {
        cin >> ch;
        newNode = new Node();
        newNode->data = ch;
        newNode->next = NULL;
        if (head == NULL) {
            newNode->prev = NULL;
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
    bool pal = true;
    left = head;
    right = tail;
    while (left != NULL && right != NULL && left != right && right->next != left) {
        if (left->data != right->data) {
            pal = false;
            break;
        }
        left = left->next;
        right = right->prev;
    }
    if (pal)
        cout << "True" << endl;
    else
        cout << "False" << endl;
    return 0;
}
//Ques-5
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head = NULL, *temp, *newNode;
    int n, val, i, isCircular = 0;
    cout << "Enter number of nodes: ";
    cin >> n;
    for (i = 0; i < n; i++) {
        cin >> val;
        newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;
        if (head == NULL)
            head = newNode;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }
    cout << "Make circular? (1 for yes, 0 for no): ";
    cin >> isCircular;
    if (isCircular && head != NULL) {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = head;
    }
    temp = head;
    bool circFlag = false;
    while (temp != NULL && temp->next != NULL) {
        if (temp->next == head) {
            circFlag = true;
            break;
        }
        temp = temp->next;
    }
    if (circFlag)
        cout << "True" << endl;
    else
        cout << "False" << endl;
    return 0;
}