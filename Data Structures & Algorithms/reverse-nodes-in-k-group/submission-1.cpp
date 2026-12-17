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
private:
    ListNode* reverse_list(ListNode* head){
        if (!head)
            return nullptr;
        
        ListNode* curr = head;
        ListNode* prev = nullptr;

        while(curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head)
            return nullptr;

        ListNode* curr = head;
        ListNode* temp = curr;

        vector<ListNode*> heads;

        while(curr != nullptr){
            int n = 0;

            while (n < k-1 && temp){
                temp = temp->next;
                n+=1;
            }

            if (!temp){
                heads.push_back(curr);
                break;
            }

            ListNode* new_temp = temp->next;
            temp->next = NULL;

            temp = new_temp;


            curr = reverse_list(curr);

            heads.push_back(curr);

            curr = temp;
        }

        ListNode* head_to_return = heads[0];

        for (int i = 0; i < heads.size() - 1; ++i){
            ListNode* t = heads[i];
            while(t && t->next){
                t = t->next;
            }
            t->next = heads[i+1];
        }

        return head_to_return;
    }
};
