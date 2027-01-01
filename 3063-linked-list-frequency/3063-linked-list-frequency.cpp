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
    ListNode* frequenciesOfElements(ListNode* head) {
        map<int,int>m;
        for(ListNode* cur = head; cur; cur = cur->next){
            m[cur->val]++;
        }
        ListNode *newHead = new ListNode(0);
        ListNode *cur{newHead};
        for(const auto& [x,y]:m){
            ListNode* next = new ListNode(y);
            cur->next = next;
            cur = next;
        }
        return newHead->next;
    }
};