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
    ListNode* swapPairs(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* prev = dummy;
        ListNode* curr = dummy->next;

        while(curr != nullptr && curr->next != nullptr) {

            ListNode* nextpair = curr->next->next;
            ListNode* second = curr->next;

            curr->next = nextpair;
            second->next = curr;
            prev->next = second;
            
            prev = curr;
            curr = nextpair;
        }
        return dummy->next;
    }
};