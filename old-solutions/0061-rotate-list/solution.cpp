/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        int cnt=1;
        ListNode* curr=head;
        if(head==NULL || head->next==NULL) return head;
        while(curr->next!=NULL){
            curr=curr->next;
            cnt++;
        }
        curr->next=head;
        int a=k%cnt;
        curr=head;
        int b=cnt-a-1;
        while(b>0){
            curr=curr->next;
            b--;
        }
        ListNode* newHead=curr->next;
        curr->next=NULL;
        return newHead;

    }
};
