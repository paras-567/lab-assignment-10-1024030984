#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {}
};

bool hasCycle(Node* head) {
    unordered_set<Node*> s;
    while(head!=NULL) {
        if(s.find(head)!=s.end())
            return true;
        s.insert(head);
        head = head->next;
    }
    return false;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = head->next;

    cout<<"Input:\n1 -> 2 -> 3 -> 4 -> 2 (back to node 2)\n";

    cout<<"Output:\n";
    if(hasCycle(head))
        cout<<"true";
    else
        cout<<"false";
    cout<<"\n";

    return 0;
}