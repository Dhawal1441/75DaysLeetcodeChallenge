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
        ListNode* prev = head;
        int i = 0;
        while(prev != NULL){
            i += 1;
            prev = prev->next;
        }
        int last = i-n;
        if(last == 0) return head->next;
        ListNode* previ = head;
        ListNode* ans = previ;
        int j = 1;
        while(previ != NULL && previ->next != NULL){
            if(j == last){
                previ->next = previ->next->next;
            }
            j++;
            previ = previ->next;
        }
        return ans;
    }
};