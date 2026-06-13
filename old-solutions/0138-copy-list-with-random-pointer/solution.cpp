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
    Node* copyRandomList(Node* head) {
        if(head==NULL) return head;
        Node* curr=head;
        while(curr){
            Node* copy=new Node(curr->val);
            copy->next=curr->next;
            curr->next=copy;
            curr=curr->next->next;
        }
        curr=head;
        while(curr){
            if(curr->random) curr->next->random=curr->random->next;
            else curr->next->random=NULL;
            curr=curr->next->next;
        }
        curr=head;
        
        Node* temp=curr->next;
        while(curr){
            Node* copy=curr->next;
            curr->next=copy->next;
            if(copy->next) copy->next=curr->next->next;
            curr=curr->next;
        }
        return temp;
    }
};
