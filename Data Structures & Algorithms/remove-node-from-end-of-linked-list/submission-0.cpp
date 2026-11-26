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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* slow = head;
        ListNode* fast = head;
        int i =0;
        while(fast != nullptr && fast->next != nullptr){
            fast = fast->next->next;
            slow = slow->next;
            i++;
        }
        if(fast == nullptr){
            i = i*2;
        }else{
            i = i*2 +1;
        }
        if(i<n) return head;
              
        ListNode* prev = nullptr;
        ListNode* curr = head;

        for(int a = 1; a < i-n+1; a++){
            prev = curr;
            curr = curr->next;
        }
        if(curr == head){
            head = head->next;
            return head;
        }


        prev->next = curr->next;
        return head;
    }
};
