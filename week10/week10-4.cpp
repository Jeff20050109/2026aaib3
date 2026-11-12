class Solution {
public:
    vector<int> myStrVec(string num) {
        vector<int> ans;
        for (int i = num.length() - 1; i >= 0; i--) { 
            ans.push_back(num[i] - '0'); 
        }
        return ans;
    }

    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") return "0";

        vector<int> a = myStrVec(num1); 
        vector<int> b = myStrVec(num2);

        vector<int> ans(a.size() + b.size(), 0);

        for (int i = 0; i < a.size(); i++) {
            for (int j = 0; j < b.size(); j++) {
                ans[i + j] += a[i] * b[j];
            }
        }

        for (int i = 0; i < ans.size() - 1; i++) {
            ans[i + 1] += ans[i] / 10; 
            ans[i] %= 10;             
        }

        while (ans.size() > 1 && ans.back() == 0) {
            ans.pop_back();
        }

        string res = "";
        for (int i = ans.size() - 1; i >= 0; i--) {
            res += to_string(ans[i]);
        }

        return res;
    }
};