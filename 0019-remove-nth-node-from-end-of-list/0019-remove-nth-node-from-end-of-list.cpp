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

    int Lengthhh(ListNode* tempo){
        int count = 0;
        while(tempo!=NULL){
            count++;
            tempo=tempo->next;
        }
        return count;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head==NULL){
            return head;
        }
        ListNode* temp = head;
        int thresh = Lengthhh(temp);
        int ans = thresh - n;
        if(ans==0){
            ListNode* newhead = head->next;
            delete head;
            return newhead;
        }
        while(ans>1){
            temp = temp->next;
            ans--;
        }
        ListNode* nou = temp->next;
        temp->next = nou->next;
        delete nou;

        return head;

    }
};