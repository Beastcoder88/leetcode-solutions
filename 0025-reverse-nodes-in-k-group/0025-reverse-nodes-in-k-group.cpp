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
    ListNode* reverseLL(ListNode* head){
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while(curr){
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }

    ListNode* getKth(ListNode* curr,int k){
        while(curr && k>0){
            curr = curr->next;
            k--;
        }
        return curr;
    }


    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0);
        dummy.next = head;
        ListNode* groupPrev = &dummy;
        while(true){
            ListNode* Kth = getKth(groupPrev,k);
            if(!Kth) break;
            ListNode* groupNext = Kth->next;

            ListNode* groupStart = groupPrev->next;
            Kth->next = nullptr;

            ListNode* reversedK = reverseLL(groupStart);

            groupPrev->next = reversedK;
            groupStart->next = groupNext;
            groupPrev = groupStart;
        }
        return dummy.next;
    }
};