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
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* cur=head;
        int c=0;
        while(cur!=NULL && cur->next!=NULL){
            cur=cur->next;
            c++;
        }
        cur->next=head;
        int target=k%(c+1);
        target=(c+1)-target;
        ListNode* pre=NULL;
        while(target!=0){
            pre=head;
            head=head->next;
            target--;
        }
        if(pre!=NULL){
            pre->next=NULL;
        }
        return head;
    }
};