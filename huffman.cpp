#include<iostream>
#include<queue>
using namespace std;

struct Node{
    char ch;
    int freq;
    Node *left,*right;
    Node(char ch,int freq){
        this->ch=ch;
        this->freq=freq;
        left=right=NULL;
    }
};

struct Compare{
    bool operator()(Node *a, Node *b){
        return a->freq > b->freq;
    }
};

void printCodes(Node *root, string code){
    if(!root) return;
    if(!root->left && !root->right){
        cout<<root->ch<<":"<<code<<"\n";
    }
    printCodes(root->left, code + "0");
    printCodes(root->right, code + "1");
}

int main(){
    int n;
    cin>>n;
    char chars[n];
    int freq[n];
    for(int i=0;i<n;i++){
        cin>>chars[i]>>freq[i];
    }

    priority_queue<Node*, vector<Node*>, Compare> pq;

    for(int i=0;i<n;i++){
        pq.push(new Node(chars[i],freq[i]));
    }

    while(pq.size()>1){
        Node *left=pq.top();
        pq.pop();
        Node *right=pq.top();
        pq.pop();

        Node *newNode=new Node('$',left->freq+right->freq);
        newNode->left=left;
        newNode->right=right;

        pq.push(newNode);

    }

    cout<<"Huffman codes:\n";
    printCodes(pq.top(),"");

}