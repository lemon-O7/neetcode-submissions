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
    ListNode* swapNodes(ListNode* head, int k) {
        int size = 0;
        ListNode *temp = head;
        while(temp) {
            size++;
            temp= temp->next;
        }
        size = size - k ;
        temp = head;
        ListNode *temp2 = head;
        while(size!=0) {
            size--;
            temp = temp->next;
        }
        k--;
        while(k!=0){
            k--;
            temp2 = temp2->next;
        }
        int var;
        var = temp->val;
        temp->val = temp2->val;
        temp2->val = var; 
        return head;
    }
};