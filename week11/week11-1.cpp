// LeetCode 206. Reverse Linked List
// 連結串列，需要3個小工具幫忙 (1) ListNode * ans = new ListNode(999); ... ListNode* now = ...
// (2) 怎麼把 Linked List 全部走一次
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        vector<int> a; // 伸縮自如的陣列，要把 Linked List 裡面的值 copy 到陣列
        while (head != nullptr) {
            a.push_back( head->val );
            head = head->next;
        }
        ListNode* ans = new ListNode(999);
        ListNode* now = ans;
        for (int i=a.size()-1; i>=0; i--) {
            now->next = new ListNode( a[i] );
            now = now->next;
        }
        return ans->next;
        //ListNode* now = head; // (2) 全部走一次
        //while (now != nullptr) { // (2) 全部走一次 用 while 一直走
        //    cout << now->val << " "; // 印出 val 的值
        //    now = now->next; // 換下一個
        //}
        //ListNode* ans = new ListNode(999); // (1) 怎麼把 Linked List 的 Node 準備好
        //return ans;
    }
};
```[cite: 1]