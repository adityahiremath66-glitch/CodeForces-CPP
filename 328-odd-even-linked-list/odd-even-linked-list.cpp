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
    ListNode* oddEvenList(ListNode* head) {
        if(head == NULL) return NULL;
        if(head->next == NULL || head->next->next == NULL ){
            return head;
        }
    ListNode* temp = head->next;
    ListNode* prev = head;
    ListNode* head2 = temp;
    int i = 0;
        while(temp->next != NULL){
            prev->next = temp->next;
            prev = temp;
            temp = temp->next;
            i++;
        }
        prev->next = NULL;
        cout<<i;
        if(i % 2 == 1){
            temp->next = head2;
        }else{
            prev->next = head2;
        }
        
        return head;
    }
};