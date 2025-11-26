//Ques1
#include <iostream>
using namespace std;

int main() {
    int nums[100], n, i, j, found = 0;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements: ";
    for (i = 0; i < n; i++)
        cin >> nums[i];
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (nums[i] == nums[j]) {
                found = 1;
            }
        }
    }
    if (found)
        cout << "true\n";
    else
        cout << "false\n";
    return 0;
}
//Ques-2
int main() {
    int A[100], B[100], n1, n2, i, j;
    cout << "Enter number of elements in A: ";
    cin >> n1;
    cout << "Enter elements of A: ";
    for (i = 0; i < n1; i++)
        cin >> A[i];
    cout << "Enter number of elements in B: ";
    cin >> n2;
    cout << "Enter elements of B: ";
    for (i = 0; i < n2; i++)
        cin >> B[i];
    cout << "Common elements: ";
    for (i = 0; i < n1; i++) {
        for (j = 0; j < n2; j++) {
            if (A[i] == B[j]) {
                cout << A[i] << " ";
                break;
            }
        }
    }
    cout << endl;
    return 0;
}
//Ques-3
int main() {
    int nums[100], freq[100], n, i, j, counted;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements: ";
    for (i = 0; i < n; i++)
        cin >> nums[i];
    for (i = 0; i < n; i++) {
        counted = 0;
        for (j = 0; j < i; j++)
            if (nums[i] == nums[j])
                counted = 1;
        if (!counted) {
            int count = 1;
            for (j = i + 1; j < n; j++)
                if (nums[i] == nums[j])
                    count++;
            cout << nums[i] << " -> " << count << " times" << endl;
        }
    }
    return 0;
}

//Ques-4

int main() {
    int arr[100], n, i, j, repeat;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements: ";
    for (i = 0; i < n; i++)
        cin >> arr[i];
    for (i = 0; i < n; i++) {
        repeat = 0;
        for (j = 0; j < n; j++) {
            if (i != j && arr[i] == arr[j])
                repeat = 1;
        }
        if (!repeat) {
            cout << arr[i] << endl;
            break;
        }
    }
    if (i == n)
        cout << "No non-repeating element\n";
    return 0;
}

//Ques-5
struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head = NULL, *newNode, *temp;
    int n, val, i, pos;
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
    cout << "Enter position to create loop (0 for none): ";
    cin >> pos; 
    if (pos >= 0 && pos < n) {
        Node *loopNode = head;
        for (i = 0; i < pos; i++)
            loopNode = loopNode->next;
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = loopNode;
    }
    temp = head;
    int count = 0;
    Node* arr[100];
    bool found = false;
    while (temp != NULL && count < 100) {
        arr[count] = temp;
        for (i = 0; i < count; i++)
            if (arr[i] == temp) { found = true; break; }
        if (found) break;
        temp = temp->next;
        count++;
    }
    if (found)
        cout << "true\n";
    else
        cout << "false\n";
    return 0;
}

//Ques-6
struct Node {
    int data;
    Node* left;
    Node* right;
};

bool hasDuplicate(Node* root, int arr[], int n) {
    if (root == NULL)
        return false;
    for (int i = 0; i < n; i++)
        if (arr[i] == root->data)
            return true;
    arr[n] = root->data; 
    n++;
    if (hasDuplicate(root->left, arr, n)) return true;
    if (hasDuplicate(root->right, arr, n)) return true;
    return false;
}

int main() {
    Node* root = new Node();
    root->data = 4;
    root->left = new Node();
    root->left->data = 5;
    root->right = new Node();
    root->right->data = 1;
    root->left->left = new Node();
    root->left->left->data = 4; 
    int arr[100], n = 0;
    if (hasDuplicate(root, arr, n))
        cout << "Duplicates Found\n";
    else
        cout << "No Duplicates\n";
    return 0;
}