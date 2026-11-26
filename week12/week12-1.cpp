class Solution {
public:
    bool canAliceWin(int n) {
        // A先拿10，B再拿9，A再拿8，B再拿7
        for (int i=10; i>0; i--) { // 拿走石頭
            n -= i; // 拿走 i 顆石頭
            if (n<0) { // 石頭拿不夠，變負的
                if (i%2==0) return false; // A輸了 (A拿偶數)
                else return true; // A得勝
            }
        }
        return true; // 補上這一行，確保所有路徑都有回傳值
    }
};