


#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;

    Node(int d) {
        val = d;
        left = nullptr;
        right = nullptr;
    }
};

int getHeightDFS(Node* root) {
    if (root == nullptr)
        return 0;

    int l = getHeightDFS(root->left);
    int r = getHeightDFS(root->right);

    return 1 + max(l, r);
}

int getHeightBFS(Node* root) {
    if (root == nullptr)
        return 0;

    queue<Node*> q;
    q.push(root);
    int ans = 0;

    while (!q.empty()) {
        int sz = q.size();
        for (int i = 0; i < sz; i++) {
            Node* temp = q.front();
            q.pop();

            if (temp->left != nullptr)
                q.push(temp->left);
            if (temp->right != nullptr)
                q.push(temp->right);
        }
        ans++;
    }

    return ans;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);

    cout << "DFS: " << getHeightDFS(root) << endl;
    cout << "BFS: " << getHeightBFS(root) << endl;

    return 0;
}

