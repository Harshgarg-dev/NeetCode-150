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
    void reorderList(ListNode* head) {
         if(head == nullptr || head->next == nullptr) return;

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* secondHalf = slow->next;
        slow->next = nullptr;

        ListNode* temp = nullptr;
        ListNode* mover = secondHalf;

        while(mover != nullptr){
            ListNode* next = mover->next;
            mover->next = temp;
            temp = mover;
            mover = next;
        }

        ListNode* second = temp;
        ListNode* first = head;

        while(second != nullptr){
            ListNode* next1 = first->next;
            ListNode* next2 = second->next;

            first->next = second;
            second->next = next1;

            first = next1;
            second = next2;
        }
    }
};
