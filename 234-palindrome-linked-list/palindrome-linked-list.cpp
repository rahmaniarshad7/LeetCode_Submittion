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
    bool isPalindrome(ListNode* head) {

        // Step 1: Handle edge cases
        if(head == nullptr || head->next == nullptr){
            return true;
        }

        // Step 2: Count total nodes
        ListNode *temp = head;
        int count = 0;

        while(temp){
            count++;
            temp = temp->next;
        }

        count = count / 2;

        // Step 3: Find middle and separate right half
        ListNode *prev = nullptr;
        ListNode *curr = head;

        for(int i = 0; i < count; i++){
            prev = curr;
            curr = curr->next;
        }

        prev->next = nullptr;

        // Step 4: Reverse right half
        ListNode *prev1 = nullptr;
        ListNode *front = nullptr;

        while(curr){
            front = curr->next;
            curr->next = prev1;
            prev1 = curr;
            curr = front;
        }

        // Step 5: Compare both halves
        ListNode *head1 = head;
        ListNode *head2 = prev1;

        while(head1){
            if(head1->val != head2->val){
                return false;
            }

            head1 = head1->next;
            head2 = head2->next;
        }

        return true;
    }
};







