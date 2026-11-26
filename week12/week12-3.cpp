class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* ans = new ListNode(999);
        ListNode* now = ans;
        int carry = 0;
        while ( l1 != nullptr || l2 != nullptr || carry > 0 ) { // 只要還有進位也要繼續
            if (l1 != nullptr) carry += l1->val;
            if (l2 != nullptr) carry += l2->val;
            now->next = new ListNode( carry % 10 );
            carry = carry / 10;
            now = now->next;
            if (l1 != nullptr) l1 = l1->next;
            if (l2 != nullptr) l2 = l2->next;
        }
        return ans->next;
    }
};