//Ques1
#include <iostream>
using namespace std;

int main() {
    int n, adj[10][10], visited[10] = {0}, queue[10], front = 0, rear = 0, start, i, j;
    cout << "Enter number of vertices: ";
    cin >> n;
    cout << "Enter adjacency matrix:\n";
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            cin >> adj[i][j];
    cout << "Enter starting vertex (0 to " << n-1 << "): ";
    cin >> start;
    visited[start] = 1;
    queue[rear++] = start;
    cout << "BFS: ";
    while (front < rear) {
        int v = queue[front++];
        cout << v << " ";
        for (j = 0; j < n; j++) {
            if (adj[v][j] == 1 && !visited[j]) {
                visited[j] = 1;
                queue[rear++] = j;
            }
        }
    }
    cout << endl;
    return 0;
}
//Ques2

void dfs(int v, int n, int adj[10][10], int visited[10]) {
    cout << v << " ";
    visited[v] = 1;
    for (int j = 0; j < n; j++)
        if (adj[v][j] == 1 && !visited[j])
            dfs(j, n, adj, visited);
}

int main() {
    int n, adj[10][10], visited[10] = {0}, start, i, j;
    cout << "Enter number of vertices: ";
    cin >> n;
    cout << "Enter adjacency matrix:\n";
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            cin >> adj[i][j];
    cout << "Enter starting vertex (0 to " << n-1 << "): ";
    cin >> start;
    cout << "DFS: ";
    dfs(start, n, adj, visited);
    cout << endl;
    return 0;
}
//Ques-3
//a)

struct Edge {
    int u, v, w;
};

int find(int p[], int v) {
    if (p[v] == -1) return v;
    return find(p, p[v]);
}

void unionSet(int p[], int x, int y) {
    p[x] = y;
}

int main() {
    int n, e, i, j, total = 0;
    Edge edges[100];
    int parent[100];
    cout << "Enter number of vertices and edges: ";
    cin >> n >> e;
    cout << "Enter edges (u v w):\n";
    for (i = 0; i < e; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    for (i = 0; i < e-1; i++)
        for (j = i+1; j < e; j++)
            if (edges[i].w > edges[j].w) {
                Edge temp = edges[i];
                edges[i] = edges[j];
                edges[j] = temp;
            }
    for (i = 0; i < n; i++) parent[i] = -1;
    cout << "Kruskal MST edges:\n";
    int count = 0;
    for (i = 0; i < e && count < n-1; i++) {
        int x = find(parent, edges[i].u);
        int y = find(parent, edges[i].v);
        if (x != y) {
            cout << edges[i].u << "-" << edges[i].v << " : " << edges[i].w << endl;
            total += edges[i].w;
            unionSet(parent, x, y);
            count++;
        }
    }
    cout << "Total weight: " << total << endl;
    return 0;
}

//ques-4

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* create(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}


bool isBSTUtil(Node* root, int& prev) {
    if (root == NULL)
        return true;
    if (!isBSTUtil(root->left, prev))
        return false;
    if (root->data <= prev)
        return false;
    prev = root->data;
    return isBSTUtil(root->right, prev);
}

bool isBST(Node* root) {
    int prev = -1000000; 
    return isBSTUtil(root, prev);
}

int main() {
    // Example tree construction
    Node* root = create(10);
    root->left = create(5);
    root->right = create(20);
    root->left->left = create(2);
    root->left->right = create(8);
    if (isBST(root))
        cout << "Tree is BST\n";
    else
        cout << "Tree is not BST\n";
    return 0;
}