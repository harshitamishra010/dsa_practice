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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0);
        dummy.next=head;
        ListNode* st=&dummy;
        ListNode* end=head;
        while(end!=nullptr){
            if(end->next!=nullptr && end->val==end->next->val){
                int duplicate=end->val;
                while(end!=nullptr && end->val==duplicate){
                    ListNode* temp=end;
                    end=end->next;
                    delete temp;
                }
                st->next=end;
            }
            else{
                st=end;
                end=end->next;
            }
        }
        return dummy.next;
    }
};