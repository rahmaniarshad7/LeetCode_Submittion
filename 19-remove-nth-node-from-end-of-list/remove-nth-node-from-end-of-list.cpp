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
        // Step 1: Count total nodes
        int count = 0;
        ListNode* temp = head;

        while(temp != nullptr) {
            count++;
            temp = temp->next;
        }

        // Step 2: Calculate position
        int position = count - n;

        // Step 3: Delete first node
        if(position == 0) {
            ListNode* target = head;
            head = head->next;
            delete target;
        }

        // Step 4: Delete any other node
        else {
            temp = head;

            // Find previous node
            for(int i = 0; i < position - 1; i++) {
                temp = temp->next;
            }

            // Delete target node
            ListNode* target = temp->next;
            temp->next = target->next;
            delete target;
        }

        // Step 5: Return updated head
        return head;
    }
};