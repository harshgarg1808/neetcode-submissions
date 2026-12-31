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
        ListNode *current = head;                              // node we insert after

        while (current != nullptr && current->next != nullptr && current->next->next != nullptr) {

            ListNode *temp = new ListNode(0);                  // FIX: actually allocate the new node
            ListNode *nextNode = current;                      // start from current, not head
            int tempVal = 0;

            while (nextNode != nullptr) {

                if (nextNode->next->next == nullptr) {
                    tempVal = nextNode->next->val;             // copy the last node's value
                    delete nextNode->next;                     // FIX: free the LAST node (was free(nextNode))
                    nextNode->next = nullptr;
                    break;
                }

                nextNode = nextNode->next;
            }

            temp->val = tempVal;                               // new node gets the copied value
            temp->next = current->next;                        // insert it right after current
            current->next = temp;
            current = temp->next;                              // jump to the next original node
        }
    }
};
