// LeetCode 21. Merge Two Sorted Lists
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* ans = new ListNode(999);
        ListNode* now = ans;
        
        // 兩邊都有值的時候，比大小並接上較小的那一個
        while ( list1 != nullptr && list2 != nullptr ) {
            if ( list1->val < list2->val ) { // 左邊小，用左邊
                now->next = new ListNode( list1->val );
                now = now->next;
                list1 = list1->next;
            } else { // 右邊小，用右邊
                now->next = new ListNode( list2->val );
                now = now->next;
                list2 = list2->next;
            }
        }
        
        // 1. 把還沒走完的那一邊直接接在後面
        if (list1 != nullptr) now->next = list1;
        if (list2 != nullptr) now->next = list2;
        
        // 2. 跳過一開始的 999，回傳真正的開頭
        return ans->next;
    }
};
