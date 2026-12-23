/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
#include<math.h>
int getDecimalValue(struct ListNode* head) {
    if(head->next == NULL) return head->val;
    int ans = 0,nodes = 0;
    struct ListNode *ptr = head;
    while(ptr !=NULL){
        nodes++;
        ptr=ptr->next;
    }
    int i = nodes-1;
    ptr = head;
    while(ptr!=NULL){
        ans += ptr->val * pow(2,i--);
        ptr=ptr->next;
    }
    return ans;
}