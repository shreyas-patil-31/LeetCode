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

    void Remove(ListNode* hot){
        ListNode* cool = hot->next;
        hot->next = cool->next;
        delete cool;
    }
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL){
            return head;
        }
        ListNode* temp = head;
        while(temp->next!=NULL){
            if(temp->val==temp->next->val){
                Remove(temp);
            }else{
            temp = temp->next;
            }
        }
        return head;
    }
};