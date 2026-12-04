/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if(head== NULL){
            return false;
        }
        ListNode* temp = head;
        std:: unordered_map<ListNode*, int> store;
        if(head->next==nullptr){
            return false;
        }
        
        while(temp!=nullptr){
            store[temp]++;
            if(store[temp]>1){
                break;
            }
            temp= temp->next;
        }
        if(temp==nullptr){
            return false;
        }
        return true;
    }
};