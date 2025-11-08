#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

// Node structure for Huffman tree
struct Node {
    char ch;       // character
    int freq;      // frequency
    Node *left, *right;

    Node(char c, int f) {
        ch = c;
        freq = f;
        left = right = NULL;
    }
};

// Compare class for priority queue (min-heap)
struct Compare {
    bool operator()(Node* a, Node* b) {
        return a->freq > b->freq; // smaller freq has higher priority
    }
};

// Recursive function to print Huffman Codes
void printCodes(Node* root, string code) {
    if (!root) return;

    // If leaf node, print the character and its code
    if (!root->left && !root->right)
        cout << root->ch << " : " << code << endl;

    printCodes(root->left, code + "0");
    printCodes(root->right, code + "1");
}

int main() {
    // Step 1: Input characters and their frequencies
    char chars[] = {'a', 'b', 'c', 'd', 'e', 'f'};
    int freq[]   = {5, 9, 12, 13, 16, 45};
    int n = 6;

    // Step 2: Create a min-heap (priority queue)
    priority_queue<Node*, vector<Node*>, Compare> pq;

    for (int i = 0; i < n; i++) {
        pq.push(new Node(chars[i], freq[i]));
    }

    // Step 3: Build Huffman Tree
    while (pq.size() > 1) {
        Node* left = pq.top(); pq.pop();
        Node* right = pq.top(); pq.pop();

        Node* newNode = new Node('$', left->freq + right->freq);
        newNode->left = left;
        newNode->right = right;

        pq.push(newNode);
    }

    // Step 4: Print Huffman Codes
    cout << "Huffman Codes are:\n";
    printCodes(pq.top(), "");

    return 0;
}
