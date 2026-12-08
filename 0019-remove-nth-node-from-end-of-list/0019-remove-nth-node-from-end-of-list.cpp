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

        // Step 1: Find length
        int length = 0;
        ListNode* temp = head;

        while (temp != NULL) {
            length++;
            temp = temp->next;
        }


        // Step 2: If head node needs to be removed
        if (length == n) {
            return head->next;
        }

        else{
            // Step 3: Find previous node of the node to delete
        int position = length - n;

        temp = head;

        while (position - 1) {
            temp = temp->next;
            position--;
        }
        
        // Step 4: Delete node
        temp->next = temp->next->next;
        }


        return head;
    }
};