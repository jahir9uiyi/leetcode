class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL) return head;
        int n=0;
             ListNode* curr=head;
             ListNode* last=NULL;
             while(curr!=NULL){
                n++;
                last=curr;
                curr=curr->next;
             }   
        k=k%n;
        int count=1;
        ListNode* present=head;
        if(k==0) return head;
        while(count!=n-k){
            count++;
            present=present->next;
        }
        last->next=head;
        ListNode* res;
        res=present->next;
        present->next=NULL;
        return res;
    }
};