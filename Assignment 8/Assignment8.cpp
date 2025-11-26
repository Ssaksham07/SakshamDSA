//Ques1
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insert(Node* root, int val) {
    if (root == NULL) {
        root = new Node();
        root->data = val;
        root->left = root->right = NULL;
    } else if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}

void preorder(Node* root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

void postorder(Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main() {
    Node* root = NULL;
    int n, val, i;
    cout << "Enter number of elements: ";
    cin >> n;
    for (i = 0; i < n; i++) {
        cin >> val;
        root = insert(root, val);
    }
    cout << "Preorder: "; preorder(root); cout << endl;
    cout << "Inorder: "; inorder(root); cout << endl;
    cout << "Postorder: "; postorder(root); cout << endl;
    return 0;
}
//Ques-2
//a)
Node* searchRec(Node* root, int val) {
    if (root == NULL || root->data == val)
        return root;
    if (val < root->data)
        return searchRec(root->left, val);
    else
        return searchRec(root->right, val);
}

// Non-Recursive search (include in main)
Node* searchNonRec(Node* root, int val) {
    while (root != NULL) {
        if (root->data == val) return root;
        if (val < root->data) root = root->left;
        else root = root->right;
    }
    return NULL;
}
//b)
int findMax(Node* root) {
    while (root->right != NULL)
        root = root->right;
    return root->data;
}
//c)
int findMin(Node* root) {
    while (root->left != NULL)
        root = root->left;
    return root->data;
}
//d)
Node* inOrderSucc(Node* root, Node* node) {
    if (node->right != NULL) {
        node = node->right;
        while (node->left != NULL)
            node = node->left;
        return node;
    }
    Node* succ = NULL;
    while (root != NULL) {
        if (node->data < root->data) {
            succ = root;
            root = root->left;
        } else if (node->data > root->data)
            root = root->right;
        else break;
    }
    return succ;
}
//e)
Node* inOrderPred(Node* root, Node* node) {
    if (node->left != NULL) {
        node = node->left;
        while (node->right != NULL)
            node = node->right;
        return node;
    }
    Node* pred = NULL;
    while (root != NULL) {
        if (node->data > root->data) {
            pred = root;
            root = root->right;
        } else if (node->data < root->data)
            root = root->left;
        else break;
    }
    return pred;
}

//Ques-3
Node* insert(Node* root, int val) {
    if (root == NULL) {
        root = new Node();
        root->data = val;
        root->left = root->right = NULL;
    } else if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

Node* deleteNode(Node* root, int val) {
    if (root == NULL) return root;
    if (val < root->data)
        root->left = deleteNode(root->left, val);
    else if (val > root->data)
        root->right = deleteNode(root->right, val);
    else {
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = root->right;
        while (temp->left != NULL)
            temp = temp->left;
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

int maxDepth(Node* root) {
    if (root == NULL) return 0;
    int l = maxDepth(root->left);
    int r = maxDepth(root->right);
    return (l > r ? l : r) + 1;
}

int minDepth(Node* root) {
    if (root == NULL) return 0;
    int l = minDepth(root->left);
    int r = minDepth(root->right);
    return (l < r ? l : r) + 1;
}

//Ques-4
bool isBSTUtil(Node* node, int min, int max) {
    if (node == NULL) return true;
    if (node->data < min || node->data > max) return false;
    return isBSTUtil(node->left, min, node->data-1) &&
           isBSTUtil(node->right, node->data+1, max);
}

bool isBST(Node* root) {
    return isBSTUtil(root, INT_MIN, INT_MAX);
}

//Ques-5
#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i) {
    int largest = i, l = 2*i + 1, r = 2*i + 2, temp;
    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;
    if (largest != i) {
        temp = arr[i]; arr[i] = arr[largest]; arr[largest] = temp;
        heapify(arr, n, largest);
    }
}

int main() {
    int arr[100], n, i, temp;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements: ";
    for (i = 0; i < n; i++)
        cin >> arr[i];
    for (i = n/2-1; i >= 0; i--)
        heapify(arr, n, i);
    for (i = n-1; i > 0; i--) {
        temp = arr[0]; arr[0] = arr[i]; arr[i] = temp;
        heapify(arr, i, 0);
    }
    cout << "Sorted array: ";
    for (i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}