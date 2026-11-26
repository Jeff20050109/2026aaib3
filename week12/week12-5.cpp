class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int> a, b; 
        while (l1 != nullptr) {
            a.push_back(l1->val);
            l1 = l1->next;
        }
        while (l2 != nullptr) {
            b.push_back(l2->val);
            l2 = l2->next;
        }

        int i = a.size() - 1;
        int j = b.size() - 1; 
        int carry = 0;        
        ListNode* ans = nullptr; 

        while (i >= 0 || j >= 0 || carry > 0) {
            if (i >= 0) {
                carry += a[i];
                i--;
            }
            if (j >= 0) {
                carry += b[j];
                j--;
            }

            ListNode* now = new ListNode(carry % 10);
            now->next = ans;
            ans = now;
            
            carry = carry / 10; 
        }

        return ans;
    }
};