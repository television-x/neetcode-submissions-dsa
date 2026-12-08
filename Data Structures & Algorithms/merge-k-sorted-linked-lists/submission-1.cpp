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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;

        for (auto head : lists) {
            while(head) {
                pq.emplace(head->val, head);
                head = head->next;
            }
        } 

        ListNode* dummy = new ListNode();
        ListNode* head = dummy;

        while(!pq.empty()){

            auto [x, y] = pq.top();
            pq.pop();

            head->next = y;
            head = y;

        }

        return dummy->next;
    }
};
