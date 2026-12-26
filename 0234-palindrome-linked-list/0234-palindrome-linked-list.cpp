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
    
    bool isPali(string s){
        int i = 0, j = s.size()-1;
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    
    bool isPalindrome(ListNode* head) {
        string ans = "";
        ListNode* temp = head;
        while(temp!=NULL){
            ans += to_string(temp->val);
            temp = temp->next;
        }
        if(isPali(ans)){
            return true;
        }
        return false;
    }
};