/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    unordered_map<Node*, Node*> oldToNew;

    Node* build(Node* head){
        if(!head) return nullptr;
        if(oldToNew.count(head)) return oldToNew[head];
        Node* copy = new Node(head->val);
        oldToNew[head] = copy;
        copy->next = build(head->next);
        copy->random = build(head->random);
        return copy;
    }

    Node* copyRandomList(Node* head) {
        oldToNew.clear();
        return build(head);
    }
};
