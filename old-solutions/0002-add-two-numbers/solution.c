/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode* head=NULL;
    struct ListNode* tail=NULL;
    int sum=0;
    int carry=0;
    int n1=0,n2=0;
    while(l1!=NULL||l2!=NULL||carry!=0){
        n1=(l1!=NULL)?l1->val:0;
        n2=(l2!=NULL)?l2->val:0;
        sum=n1+n2+carry;
        carry=sum/10;
        sum=sum%10;
        struct ListNode* newnode=(struct ListNode*)malloc(sizeof(struct ListNode));
        newnode->val=sum;
        newnode->next=NULL;
        
        if(head==NULL){
            head=newnode;
            tail=newnode;
        }
        else{
            tail->next=newnode;
            tail=newnode;
        }
    if(l1!=NULL)l1=l1->next;
    if(l2!=NULL)l2=l2->next;
    }
    return head;
}
