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
  ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        while (head) {
            ListNode* nxt = head->next;
            head->next = prev;
            prev = head;
            head = nxt;
        }
        return prev;
    }
    ListNode* removeNodes(ListNode* head) {
            head=reverse(head);
            ListNode* curr=head;
            int jahir=curr->val;
            while(curr->next!=NULL){
                if(curr->next->val<jahir){
                    curr->next=curr->next->next;
                }
                else{
                    curr=curr->next;
                    jahir=curr->val;
                }
            }
            return reverse(head);
    }
};